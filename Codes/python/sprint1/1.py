

# #1. Strings, f-strings and multiline prompts 
# name = 'Sanjana'
# age = 21

# message = f"I am {name}, and im {age} year old"
# print(message)

# # You are an AI tutor.

# # The student's name is Alice.

# # The student's question is:
# # What is RAG?

# # Explain it simply.

# name = "Alice"
# question = "What is RAG?"

# prompt = f"""
# You are an AI tutor.

# The student's name is {name}.

# The student's question is:
# {question}

# Explain it simply.
# """


# Hello Alice, let's learn Python!

# name = "Alice"
# topic = "Python"

# prompt = f"""
# Hello {name}, let's learn {topic}

# """

# print(prompt)


# user = "Alice"
# topic = "RAG"
# level = "beginner"

# prompt = f"""
# Hello {user}!

# You are learning {topic}.
# Your current level is {level}.

# Let's start learning.
# """

# print(prompt)


name = "Alice"
topic = "RAG"
difficulty = "beginner"


prompt = f'''
You are an AI tutor.

Student: {name}
Topic: {topic}
Difficulty: {difficulty}

Explain the topic in simple language.
Give one real-world example.
Then give the student one practice question.
'''

print(prompt);
