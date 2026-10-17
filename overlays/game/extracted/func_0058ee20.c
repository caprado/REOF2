void func_0058ee20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058ee20: addiu $sp, $sp, -0x20
    v1 = 0x49 << 16;                                            // 0x0058ee24: lui $v1, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058ee28: sd $ra, 0x10($sp)
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x0058ee2c: addiu $v1, $v1, -0x190
    *(vec128_t*)(sp) = s0;                                      // 0x0058ee30: sq $s0, 0($sp)
    a3 = 1;                                                     // 0x0058ee34: addiu $a3, $zero, 1
    a1 = *(int32_t*)((a0) + 0x68);                              // 0x0058ee38: lw $a1, 0x68($a0)
    a2 = a1 & 0x1f;                                             // 0x0058ee3c: andi $a2, $a1, 0x1f
    a1 = (unsigned)a1 >> 5;                                     // 0x0058ee40: srl $a1, $a1, 5
    a2 = a3 << a2;                                              // 0x0058ee44: sllv $a2, $a3, $a2
    a1 = a1 << 2;                                               // 0x0058ee48: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x0058ee4c: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0058ee50: lw $v1, 0($v1)
    v1 = a2 & v1;                                               // 0x0058ee54: and $v1, $a2, $v1
    if (v1 != 0) goto label_0x58ee70;                           // 0x0058ee58: bnez $v1, 0x58ee70
    s0 = a0;                                                    // 0x0058ee5c: move $s0, $a0
    func_0058e1a0();  // 58e1a0                                 // 0x0058ee60: jal 0x58e1a0
    /* nop */                                                   // 0x0058ee64: nop 
    goto label_0x58eed4;                                        // 0x0058ee68: b 0x58eed4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058ee6c: ld $ra, 0x10($sp)
label_0x58ee70:
    a0 = *(int8_t*)((s0) + 4);                                  // 0x0058ee70: lb $a0, 4($s0)
    v1 = 2;                                                     // 0x0058ee74: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x58eec8;                          // 0x0058ee78: beq $a0, $v1, 0x58eec8
    /* nop */                                                   // 0x0058ee7c: nop 
    if (a0 == a3) goto label_0x58eea0;                          // 0x0058ee80: beq $a0, $a3, 0x58eea0
    /* nop */                                                   // 0x0058ee84: nop 
    if (a0 == 0) goto label_0x58ee98;                           // 0x0058ee88: beqz $a0, 0x58ee98
    /* nop */                                                   // 0x0058ee8c: nop 
    goto label_0x58eed0;                                        // 0x0058ee90: b 0x58eed0
    /* nop */                                                   // 0x0058ee94: nop 
label_0x58ee98:
    *(uint8_t*)((s0) + 3) = v1;                                 // 0x0058ee98: sb $v1, 3($s0)
    *(uint8_t*)((s0) + 4) = a3;                                 // 0x0058ee9c: sb $a3, 4($s0)
label_0x58eea0:
    at = 0x49 << 16;                                            // 0x0058eea0: lui $at, 0x49
    v1 = g_004912be;  // Global at 0x004912be                   // 0x0058eea4: lbu $v1, 0x12be($at)
    if (v1 != 0) goto label_0x58eed0;                           // 0x0058eea8: bnez $v1, 0x58eed0
    a2 = 0x59 << 16;                                            // 0x0058eeac: lui $a2, 0x59
    a0 = 1;                                                     // 0x0058eeb0: addiu $a0, $zero, 1
    at = 0x39 << 16;                                            // 0x0058eeb4: lui $at, 0x39
    a1 = s0;                                                    // 0x0058eeb8: move $a1, $s0
    g_00388ddc = a0;  // Global at 0x00388ddc                   // 0x0058eebc: sw $a0, -0x7224($at)
    func_00590520();  // 590520                                 // 0x0058eec0: jal 0x590520
    a2 = 0x0058eee0;  // a2 + -0x1120                           // 0x0058eec4: addiu $a2, $a2, -0x1120
label_0x58eec8:
    v1 = 1;                                                     // 0x0058eec8: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x0058eecc: sb $v1, 4($s0)
label_0x58eed0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058eed0: ld $ra, 0x10($sp)
label_0x58eed4:
    s0 = *(vec128_t*)(sp);                                      // 0x0058eed4: lq $s0, 0($sp)
    return;                                                     // 0x0058eed8: jr $ra
    sp = sp + 0x20;                                             // 0x0058eedc: addiu $sp, $sp, 0x20
}