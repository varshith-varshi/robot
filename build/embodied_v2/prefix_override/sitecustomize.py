import sys
if sys.prefix == '/usr':
    sys.real_prefix = sys.prefix
    sys.prefix = sys.exec_prefix = '/home/white-devil/Documents/robot_ws/install/embodied_v2'
