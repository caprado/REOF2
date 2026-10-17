void func_005fea40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005fea40: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005fea44: sd $ra, 0($sp)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005fea48: mtc1 $zero, $f13
    a2 = *(int16_t*)((a0) + 0x520);                             // 0x005fea4c: lh $a2, 0x520($a0)
    if (a2 == a1) goto label_0x5feafc;                          // 0x005fea50: beq $a2, $a1, 0x5feafc
    v0 = 0x3f80 << 16;                                          // 0x005fea54: lui $v0, 0x3f80
    v0 = a1 + -0x15;                                            // 0x005fea58: addiu $v0, $a1, -0x15
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x005fea5c: sltiu $at, $v0, 2
    if (at != 0) goto label_0x5fea78;                           // 0x005fea60: bnez $at, 0x5fea78
    v0 = 0xc0c0 << 16;                                          // 0x005fea64: lui $v0, 0xc0c0
    v0 = 0x17;                                                  // 0x005fea68: addiu $v0, $zero, 0x17
    if (a1 != v0) goto label_0x5fea84;                          // 0x005fea6c: bne $a1, $v0, 0x5fea84
    /* nop */                                                   // 0x005fea70: nop 
    v0 = 0xc0c0 << 16;                                          // 0x005fea74: lui $v0, 0xc0c0
label_0x5fea78:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005fea78: mtc1 $v0, $f13
    goto label_0x5feaec;                                        // 0x005fea7c: b 0x5feaec
    a1 = (int64_t)a1 << 0x30;                                   // 0x005fea80: dsll32 $a1, $a1, 0x10
label_0x5fea84:
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005fea84: lbu $v1, 8($a0)
    v0 = 1;                                                     // 0x005fea88: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5feae8;                          // 0x005fea8c: bne $v1, $v0, 0x5feae8
    v0 = 8;                                                     // 0x005fea90: addiu $v0, $zero, 8
    if (a2 == v0) goto label_0x5feae8;                          // 0x005fea94: beq $a2, $v0, 0x5feae8
    /* nop */                                                   // 0x005fea98: nop 
    v0 = 9;                                                     // 0x005fea9c: addiu $v0, $zero, 9
    if (a2 == v0) goto label_0x5feae8;                          // 0x005feaa0: beq $a2, $v0, 0x5feae8
    v0 = 0xe;                                                   // 0x005feaa4: addiu $v0, $zero, 0xe
    if (a2 == v0) goto label_0x5feae8;                          // 0x005feaa8: beq $a2, $v0, 0x5feae8
    /* nop */                                                   // 0x005feaac: nop 
    v0 = 0xf;                                                   // 0x005feab0: addiu $v0, $zero, 0xf
    if (a2 == v0) goto label_0x5feae8;                          // 0x005feab4: beq $a2, $v0, 0x5feae8
    v0 = 0x10;                                                  // 0x005feab8: addiu $v0, $zero, 0x10
    if (a2 == v0) goto label_0x5feae8;                          // 0x005feabc: beq $a2, $v0, 0x5feae8
    /* nop */                                                   // 0x005feac0: nop 
    v0 = 0x11;                                                  // 0x005feac4: addiu $v0, $zero, 0x11
    if (a2 == v0) goto label_0x5feae8;                          // 0x005feac8: beq $a2, $v0, 0x5feae8
    v0 = 0x26;                                                  // 0x005feacc: addiu $v0, $zero, 0x26
    if (a2 == v0) goto label_0x5feae8;                          // 0x005fead0: beq $a2, $v0, 0x5feae8
    /* nop */                                                   // 0x005fead4: nop 
    v0 = 0x13;                                                  // 0x005fead8: addiu $v0, $zero, 0x13
    if (a2 == v0) goto label_0x5feae8;                          // 0x005feadc: beq $a2, $v0, 0x5feae8
    v0 = 0x4120 << 16;                                          // 0x005feae0: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005feae4: mtc1 $v0, $f13
label_0x5feae8:
    a1 = (int64_t)a1 << 0x30;                                   // 0x005feae8: dsll32 $a1, $a1, 0x10
label_0x5feaec:
    func_0057cc60();  // 57cc60                                 // 0x005feaec: jal 0x57cc60
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005feaf0: dsra32 $a1, $a1, 0x10
    goto label_0x5feb0c;                                        // 0x005feaf4: b 0x5feb0c
    ra = *(int64_t*)(sp);                                       // 0x005feaf8: ld $ra, 0($sp)
label_0x5feafc:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005feafc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005feb00: jal 0x55eb00
    /* nop */                                                   // 0x005feb04: nop 
    ra = *(int64_t*)(sp);                                       // 0x005feb08: ld $ra, 0($sp)
label_0x5feb0c:
    return;                                                     // 0x005feb0c: jr $ra
    sp = sp + 0x10;                                             // 0x005feb10: addiu $sp, $sp, 0x10
}