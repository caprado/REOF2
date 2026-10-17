void func_00576d80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00576d80: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00576d84: sd $ra, 0($sp)
    func_00576450();  // 576450                                 // 0x00576d88: jal 0x576450
    a2 = a0;                                                    // 0x00576d8c: move $a2, $a0
    a3 = v0;                                                    // 0x00576d90: move $a3, $v0
    a0 = a2;                                                    // 0x00576d94: move $a0, $a2
    func_005764d0();  // 5764d0                                 // 0x00576d98: jal 0x5764d0
    a1 = a3;                                                    // 0x00576d9c: move $a1, $a3
    if (v0 != 0) goto label_0x576db0;                           // 0x00576da0: bnez $v0, 0x576db0
    /* nop */                                                   // 0x00576da4: nop 
    goto label_0x577048;                                        // 0x00576da8: b 0x577048
    v0 = 0;                                                     // 0x00576dac: move $v0, $zero
label_0x576db0:
    v1 = *(int8_t*)((v0) + 1);                                  // 0x00576db0: lb $v1, 1($v0)
    if (v1 == 0) goto label_0x576ec0;                           // 0x00576db4: beqz $v1, 0x576ec0
    /* nop */                                                   // 0x00576db8: nop 
    a2 = *(int8_t*)((v0) + 2);                                  // 0x00576dbc: lb $a2, 2($v0)
    if (a2 == 0) goto label_0x576ec0;                           // 0x00576dc0: beqz $a2, 0x576ec0
    /* nop */                                                   // 0x00576dc4: nop 
    a1 = *(int8_t*)((v0) + 3);                                  // 0x00576dc8: lb $a1, 3($v0)
    if (a1 == 0) goto label_0x576ec0;                           // 0x00576dcc: beqz $a1, 0x576ec0
    a0 = v0 + 4;                                                // 0x00576dd0: addiu $a0, $v0, 4
    if (a0 != a3) goto label_0x576ec0;                          // 0x00576dd4: bne $a0, $a3, 0x576ec0
    /* nop */                                                   // 0x00576dd8: nop 
    a0 = 0x50;                                                  // 0x00576ddc: addiu $a0, $zero, 0x50
    if (v1 == a0) goto label_0x576df8;                          // 0x00576de0: beq $v1, $a0, 0x576df8
    a0 = 0x4e;                                                  // 0x00576de4: addiu $a0, $zero, 0x4e
    a0 = 0x70;                                                  // 0x00576de8: addiu $a0, $zero, 0x70
    if (v1 != a0) goto label_0x576e2c;                          // 0x00576dec: bne $v1, $a0, 0x576e2c
    a0 = 0x42;                                                  // 0x00576df0: addiu $a0, $zero, 0x42
    a0 = 0x4e;                                                  // 0x00576df4: addiu $a0, $zero, 0x4e
label_0x576df8:
    if (a2 == a0) goto label_0x576e10;                          // 0x00576df8: beq $a2, $a0, 0x576e10
    a0 = 0x47;                                                  // 0x00576dfc: addiu $a0, $zero, 0x47
    a0 = 0x6e;                                                  // 0x00576e00: addiu $a0, $zero, 0x6e
    if (a2 != a0) goto label_0x576e28;                          // 0x00576e04: bne $a2, $a0, 0x576e28
    /* nop */                                                   // 0x00576e08: nop 
    a0 = 0x47;                                                  // 0x00576e0c: addiu $a0, $zero, 0x47
label_0x576e10:
    if (a1 == a0) goto label_0x576e20;                          // 0x00576e10: beq $a1, $a0, 0x576e20
    a0 = 0x67;                                                  // 0x00576e14: addiu $a0, $zero, 0x67
    if (a1 != a0) goto label_0x576e28;                          // 0x00576e18: bne $a1, $a0, 0x576e28
    /* nop */                                                   // 0x00576e1c: nop 
label_0x576e20:
    goto label_0x577048;                                        // 0x00576e20: b 0x577048
    v0 = 2;                                                     // 0x00576e24: addiu $v0, $zero, 2
label_0x576e28:
    a0 = 0x42;                                                  // 0x00576e28: addiu $a0, $zero, 0x42
label_0x576e2c:
    if (v1 == a0) goto label_0x576e44;                          // 0x00576e2c: beq $v1, $a0, 0x576e44
    a0 = 0x4d;                                                  // 0x00576e30: addiu $a0, $zero, 0x4d
    a0 = 0x62;                                                  // 0x00576e34: addiu $a0, $zero, 0x62
    if (v1 != a0) goto label_0x576e78;                          // 0x00576e38: bne $v1, $a0, 0x576e78
    a0 = 0x48;                                                  // 0x00576e3c: addiu $a0, $zero, 0x48
    a0 = 0x4d;                                                  // 0x00576e40: addiu $a0, $zero, 0x4d
label_0x576e44:
    if (a2 == a0) goto label_0x576e5c;                          // 0x00576e44: beq $a2, $a0, 0x576e5c
    a0 = 0x50;                                                  // 0x00576e48: addiu $a0, $zero, 0x50
    a0 = 0x6d;                                                  // 0x00576e4c: addiu $a0, $zero, 0x6d
    if (a2 != a0) goto label_0x576e74;                          // 0x00576e50: bne $a2, $a0, 0x576e74
    /* nop */                                                   // 0x00576e54: nop 
    a0 = 0x50;                                                  // 0x00576e58: addiu $a0, $zero, 0x50
label_0x576e5c:
    if (a1 == a0) goto label_0x576e6c;                          // 0x00576e5c: beq $a1, $a0, 0x576e6c
    a0 = 0x70;                                                  // 0x00576e60: addiu $a0, $zero, 0x70
    if (a1 != a0) goto label_0x576e74;                          // 0x00576e64: bne $a1, $a0, 0x576e74
    /* nop */                                                   // 0x00576e68: nop 
label_0x576e6c:
    goto label_0x577048;                                        // 0x00576e6c: b 0x577048
    v0 = 3;                                                     // 0x00576e70: addiu $v0, $zero, 3
label_0x576e74:
    a0 = 0x48;                                                  // 0x00576e74: addiu $a0, $zero, 0x48
label_0x576e78:
    if (v1 == a0) goto label_0x576e90;                          // 0x00576e78: beq $v1, $a0, 0x576e90
    a0 = 0x54;                                                  // 0x00576e7c: addiu $a0, $zero, 0x54
    a0 = 0x68;                                                  // 0x00576e80: addiu $a0, $zero, 0x68
    if (v1 != a0) goto label_0x576ec0;                          // 0x00576e84: bne $v1, $a0, 0x576ec0
    /* nop */                                                   // 0x00576e88: nop 
    a0 = 0x54;                                                  // 0x00576e8c: addiu $a0, $zero, 0x54
label_0x576e90:
    if (a2 == a0) goto label_0x576ea8;                          // 0x00576e90: beq $a2, $a0, 0x576ea8
    a0 = 0x4d;                                                  // 0x00576e94: addiu $a0, $zero, 0x4d
    a0 = 0x74;                                                  // 0x00576e98: addiu $a0, $zero, 0x74
    if (a2 != a0) goto label_0x576ec0;                          // 0x00576e9c: bne $a2, $a0, 0x576ec0
    /* nop */                                                   // 0x00576ea0: nop 
    a0 = 0x4d;                                                  // 0x00576ea4: addiu $a0, $zero, 0x4d
label_0x576ea8:
    if (a1 == a0) goto label_0x576eb8;                          // 0x00576ea8: beq $a1, $a0, 0x576eb8
    a0 = 0x6d;                                                  // 0x00576eac: addiu $a0, $zero, 0x6d
    if (a1 != a0) goto label_0x576ec0;                          // 0x00576eb0: bne $a1, $a0, 0x576ec0
    /* nop */                                                   // 0x00576eb4: nop 
label_0x576eb8:
    goto label_0x577048;                                        // 0x00576eb8: b 0x577048
    v0 = 1;                                                     // 0x00576ebc: addiu $v0, $zero, 1
label_0x576ec0:
    if (v1 == 0) goto label_0x576f58;                           // 0x00576ec0: beqz $v1, 0x576f58
    /* nop */                                                   // 0x00576ec4: nop 
    t0 = *(int8_t*)((v0) + 2);                                  // 0x00576ec8: lb $t0, 2($v0)
    if (t0 == 0) goto label_0x576f58;                           // 0x00576ecc: beqz $t0, 0x576f58
    /* nop */                                                   // 0x00576ed0: nop 
    a2 = *(int8_t*)((v0) + 3);                                  // 0x00576ed4: lb $a2, 3($v0)
    if (a2 == 0) goto label_0x576f58;                           // 0x00576ed8: beqz $a2, 0x576f58
    /* nop */                                                   // 0x00576edc: nop 
    a1 = *(int8_t*)((v0) + 4);                                  // 0x00576ee0: lb $a1, 4($v0)
    if (a1 == 0) goto label_0x576f58;                           // 0x00576ee4: beqz $a1, 0x576f58
    a0 = v0 + 5;                                                // 0x00576ee8: addiu $a0, $v0, 5
    if (a0 != a3) goto label_0x576f58;                          // 0x00576eec: bne $a0, $a3, 0x576f58
    /* nop */                                                   // 0x00576ef0: nop 
    a0 = 0x48;                                                  // 0x00576ef4: addiu $a0, $zero, 0x48
    if (v1 == a0) goto label_0x576f10;                          // 0x00576ef8: beq $v1, $a0, 0x576f10
    a0 = 0x54;                                                  // 0x00576efc: addiu $a0, $zero, 0x54
    a0 = 0x68;                                                  // 0x00576f00: addiu $a0, $zero, 0x68
    if (v1 != a0) goto label_0x576f58;                          // 0x00576f04: bne $v1, $a0, 0x576f58
    /* nop */                                                   // 0x00576f08: nop 
    a0 = 0x54;                                                  // 0x00576f0c: addiu $a0, $zero, 0x54
label_0x576f10:
    if (t0 == a0) goto label_0x576f28;                          // 0x00576f10: beq $t0, $a0, 0x576f28
    a0 = 0x4d;                                                  // 0x00576f14: addiu $a0, $zero, 0x4d
    a0 = 0x74;                                                  // 0x00576f18: addiu $a0, $zero, 0x74
    if (t0 != a0) goto label_0x576f58;                          // 0x00576f1c: bne $t0, $a0, 0x576f58
    /* nop */                                                   // 0x00576f20: nop 
    a0 = 0x4d;                                                  // 0x00576f24: addiu $a0, $zero, 0x4d
label_0x576f28:
    if (a2 == a0) goto label_0x576f40;                          // 0x00576f28: beq $a2, $a0, 0x576f40
    a0 = 0x4c;                                                  // 0x00576f2c: addiu $a0, $zero, 0x4c
    a0 = 0x6d;                                                  // 0x00576f30: addiu $a0, $zero, 0x6d
    if (a2 != a0) goto label_0x576f58;                          // 0x00576f34: bne $a2, $a0, 0x576f58
    /* nop */                                                   // 0x00576f38: nop 
    a0 = 0x4c;                                                  // 0x00576f3c: addiu $a0, $zero, 0x4c
label_0x576f40:
    if (a1 == a0) goto label_0x576f50;                          // 0x00576f40: beq $a1, $a0, 0x576f50
    a0 = 0x6c;                                                  // 0x00576f44: addiu $a0, $zero, 0x6c
    if (a1 != a0) goto label_0x576f58;                          // 0x00576f48: bne $a1, $a0, 0x576f58
    /* nop */                                                   // 0x00576f4c: nop 
label_0x576f50:
    goto label_0x577048;                                        // 0x00576f50: b 0x577048
    v0 = 1;                                                     // 0x00576f54: addiu $v0, $zero, 1
label_0x576f58:
    if (v1 == 0) goto label_0x577044;                           // 0x00576f58: beqz $v1, 0x577044
    /* nop */                                                   // 0x00576f5c: nop 
    t1 = *(int8_t*)((v0) + 2);                                  // 0x00576f60: lb $t1, 2($v0)
    if (t1 == 0) goto label_0x577044;                           // 0x00576f64: beqz $t1, 0x577044
    /* nop */                                                   // 0x00576f68: nop 
    t0 = *(int8_t*)((v0) + 3);                                  // 0x00576f6c: lb $t0, 3($v0)
    if (t0 == 0) goto label_0x577044;                           // 0x00576f70: beqz $t0, 0x577044
    /* nop */                                                   // 0x00576f74: nop 
    a2 = *(int8_t*)((v0) + 4);                                  // 0x00576f78: lb $a2, 4($v0)
    if (a2 == 0) goto label_0x577044;                           // 0x00576f7c: beqz $a2, 0x577044
    /* nop */                                                   // 0x00576f80: nop 
    a1 = *(int8_t*)((v0) + 5);                                  // 0x00576f84: lb $a1, 5($v0)
    if (a1 == 0) goto label_0x577044;                           // 0x00576f88: beqz $a1, 0x577044
    /* nop */                                                   // 0x00576f8c: nop 
    a0 = *(int8_t*)((v0) + 6);                                  // 0x00576f90: lb $a0, 6($v0)
    if (a0 == 0) goto label_0x577044;                           // 0x00576f94: beqz $a0, 0x577044
    /* nop */                                                   // 0x00576f98: nop 
    v0 = v0 + 7;                                                // 0x00576f9c: addiu $v0, $v0, 7
    if (v0 != a3) goto label_0x577044;                          // 0x00576fa0: bne $v0, $a3, 0x577044
    /* nop */                                                   // 0x00576fa4: nop 
    v0 = 0x4d;                                                  // 0x00576fa8: addiu $v0, $zero, 0x4d
    if (v1 == v0) goto label_0x576fc4;                          // 0x00576fac: beq $v1, $v0, 0x576fc4
    v0 = 0x4d;                                                  // 0x00576fb0: addiu $v0, $zero, 0x4d
    v0 = 0x6d;                                                  // 0x00576fb4: addiu $v0, $zero, 0x6d
    if (v1 != v0) goto label_0x577048;                          // 0x00576fb8: bne $v1, $v0, 0x577048
    v0 = 0;                                                     // 0x00576fbc: move $v0, $zero
    v0 = 0x4d;                                                  // 0x00576fc0: addiu $v0, $zero, 0x4d
label_0x576fc4:
    if (t1 == v0) goto label_0x576fdc;                          // 0x00576fc4: beq $t1, $v0, 0x576fdc
    v0 = 0x42;                                                  // 0x00576fc8: addiu $v0, $zero, 0x42
    v0 = 0x6d;                                                  // 0x00576fcc: addiu $v0, $zero, 0x6d
    if (t1 != v0) goto label_0x577044;                          // 0x00576fd0: bne $t1, $v0, 0x577044
    /* nop */                                                   // 0x00576fd4: nop 
    v0 = 0x42;                                                  // 0x00576fd8: addiu $v0, $zero, 0x42
label_0x576fdc:
    if (t0 == v0) goto label_0x576ff4;                          // 0x00576fdc: beq $t0, $v0, 0x576ff4
    v0 = 0x42;                                                  // 0x00576fe0: addiu $v0, $zero, 0x42
    v0 = 0x62;                                                  // 0x00576fe4: addiu $v0, $zero, 0x62
    if (t0 != v0) goto label_0x577044;                          // 0x00576fe8: bne $t0, $v0, 0x577044
    /* nop */                                                   // 0x00576fec: nop 
    v0 = 0x42;                                                  // 0x00576ff0: addiu $v0, $zero, 0x42
label_0x576ff4:
    if (a2 == v0) goto label_0x57700c;                          // 0x00576ff4: beq $a2, $v0, 0x57700c
    v0 = 0x49;                                                  // 0x00576ff8: addiu $v0, $zero, 0x49
    v0 = 0x62;                                                  // 0x00576ffc: addiu $v0, $zero, 0x62
    if (a2 != v0) goto label_0x577044;                          // 0x00577000: bne $a2, $v0, 0x577044
    /* nop */                                                   // 0x00577004: nop 
    v0 = 0x49;                                                  // 0x00577008: addiu $v0, $zero, 0x49
label_0x57700c:
    if (a1 == v0) goto label_0x577024;                          // 0x0057700c: beq $a1, $v0, 0x577024
    v0 = 0x4e;                                                  // 0x00577010: addiu $v0, $zero, 0x4e
    v0 = 0x69;                                                  // 0x00577014: addiu $v0, $zero, 0x69
    if (a1 != v0) goto label_0x577044;                          // 0x00577018: bne $a1, $v0, 0x577044
    /* nop */                                                   // 0x0057701c: nop 
    v0 = 0x4e;                                                  // 0x00577020: addiu $v0, $zero, 0x4e
label_0x577024:
    if (a0 == v0) goto label_0x57703c;                          // 0x00577024: beq $a0, $v0, 0x57703c
    v0 = 4;                                                     // 0x00577028: addiu $v0, $zero, 4
    v0 = 0x6e;                                                  // 0x0057702c: addiu $v0, $zero, 0x6e
    if (a0 != v0) goto label_0x577044;                          // 0x00577030: bne $a0, $v0, 0x577044
    /* nop */                                                   // 0x00577034: nop 
    v0 = 4;                                                     // 0x00577038: addiu $v0, $zero, 4
label_0x57703c:
    goto label_0x57704c;                                        // 0x0057703c: b 0x57704c
    ra = *(int64_t*)(sp);                                       // 0x00577040: ld $ra, 0($sp)
label_0x577044:
    v0 = 0;                                                     // 0x00577044: move $v0, $zero
label_0x577048:
    ra = *(int64_t*)(sp);                                       // 0x00577048: ld $ra, 0($sp)
label_0x57704c:
    return;                                                     // 0x0057704c: jr $ra
    sp = sp + 0x10;                                             // 0x00577050: addiu $sp, $sp, 0x10
}