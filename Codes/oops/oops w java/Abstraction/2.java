
interface Camera{
    void takephoto();
}

interface musicplayer{
    void sound();
}

class smartphone implements Camera, musicplayer{
    public void takephoto(){
        System.out.print("taking photot");
    }

    public void sound(){
        System.out.println("Soundhigh");
    }
}

class Main{
    public static void main(String[] args){
        smartphone s = new smartphone();
        // s.sound();
        s.takephoto();
    }
}