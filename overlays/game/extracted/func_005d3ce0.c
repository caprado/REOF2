void func_005d3ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x110;                                           // 0x005d3ce0: addiu $sp, $sp, -0x110
    at = 0x31 << 16;                                            // 0x005d3ce4: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x005d3ce8: sd $ra, 0($sp)
    v1 = 0x1a;                                                  // 0x005d3cec: addiu $v1, $zero, 0x1a
    a2 = g_003137ba;  // Global at 0x003137ba                   // 0x005d3cf0: lhu $a2, 0x37ba($at)
    if (a2 == v1) goto label_0x5d3d48;                          // 0x005d3cf4: beq $a2, $v1, 0x5d3d48
    /* nop */                                                   // 0x005d3cf8: nop 
    v1 = 0xf;                                                   // 0x005d3cfc: addiu $v1, $zero, 0xf
    if (a2 == v1) goto label_0x5d3d48;                          // 0x005d3d00: beq $a2, $v1, 0x5d3d48
    /* nop */                                                   // 0x005d3d04: nop 
    v1 = 0xa;                                                   // 0x005d3d08: addiu $v1, $zero, 0xa
    if (a2 == v1) goto label_0x5d3d48;                          // 0x005d3d0c: beq $a2, $v1, 0x5d3d48
    /* nop */                                                   // 0x005d3d10: nop 
    v1 = 0x28;                                                  // 0x005d3d14: addiu $v1, $zero, 0x28
    if (a2 == v1) goto label_0x5d3d34;                          // 0x005d3d18: beq $a2, $v1, 0x5d3d34
    a1 = 0x75 << 16;                                            // 0x005d3d1c: lui $a1, 0x75
    v1 = 6;                                                     // 0x005d3d20: addiu $v1, $zero, 6
    if (a2 == v1) goto label_0x5d3d38;                          // 0x005d3d24: beq $a2, $v1, 0x5d3d38
    a0 = sp + 0x10;                                             // 0x005d3d28: addiu $a0, $sp, 0x10
    goto label_0x5d3d70;                                        // 0x005d3d2c: b 0x5d3d70
    ra = *(int64_t*)(sp);                                       // 0x005d3d30: ld $ra, 0($sp)
label_0x5d3d34:
    a0 = sp + 0x10;                                             // 0x005d3d34: addiu $a0, $sp, 0x10
label_0x5d3d38:
    func_0010a4d8();  // 10a4d8                                 // 0x005d3d38: jal 0x10a4d8
    a1 = 0x007526e0;  // a1 + 0x26e0                            // 0x005d3d3c: addiu $a1, $a1, 0x26e0
    goto label_0x5d3d5c;                                        // 0x005d3d40: b 0x5d3d5c
    a2 = sp + 0x10;                                             // 0x005d3d44: addiu $a2, $sp, 0x10
label_0x5d3d48:
    a1 = 0x75 << 16;                                            // 0x005d3d48: lui $a1, 0x75
    a0 = sp + 0x10;                                             // 0x005d3d4c: addiu $a0, $sp, 0x10
    func_0010a4d8();  // 10a4d8                                 // 0x005d3d50: jal 0x10a4d8
    a1 = 0x00752700;  // a1 + 0x2700                            // 0x005d3d54: addiu $a1, $a1, 0x2700
    a2 = sp + 0x10;                                             // 0x005d3d58: addiu $a2, $sp, 0x10
label_0x5d3d5c:
    a0 = 0;                                                     // 0x005d3d5c: move $a0, $zero
    a1 = 0;                                                     // 0x005d3d60: move $a1, $zero
    func_001ae1b0();  // 1ae1b0                                 // 0x005d3d64: jal 0x1ae1b0
    a3 = 0;                                                     // 0x005d3d68: move $a3, $zero
    ra = *(int64_t*)(sp);                                       // 0x005d3d6c: ld $ra, 0($sp)
label_0x5d3d70:
    return;                                                     // 0x005d3d70: jr $ra
    sp = sp + 0x110;                                            // 0x005d3d74: addiu $sp, $sp, 0x110
}