void func_00572b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00572b00: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x00572b04: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x572b18;                          // 0x00572b08: beq $a0, $v1, 0x572b18
    *(uint64_t*)(sp) = ra;                                      // 0x00572b0c: sd $ra, 0($sp)
    goto label_0x572bd0;                                        // 0x00572b10: b 0x572bd0
    ra = *(int64_t*)(sp);                                       // 0x00572b14: ld $ra, 0($sp)
label_0x572b18:
    a0 = 2;                                                     // 0x00572b18: addiu $a0, $zero, 2
    func_00577410();  // 577410                                 // 0x00572b1c: jal 0x577410
    a1 = 0;                                                     // 0x00572b20: move $a1, $zero
    if (v0 == 0) goto label_0x572bcc;                           // 0x00572b24: beqz $v0, 0x572bcc
    a1 = 1;                                                     // 0x00572b28: addiu $a1, $zero, 1
    a0 = 0x57 << 16;                                            // 0x00572b2c: lui $a0, 0x57
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x00572b30: sb $a1, 1($v0)
    v1 = 0x57 << 16;                                            // 0x00572b34: lui $v1, 0x57
    *(uint8_t*)(v0) = a1;                                       // 0x00572b38: sb $a1, 0($v0)
    a0 = 0x00572be0;  // a0 + 0x2be0                            // 0x00572b3c: addiu $a0, $a0, 0x2be0
    *(uint32_t*)((v0) + 0x14) = a0;                             // 0x00572b40: sw $a0, 0x14($v0)
    v1 = 0x00572cc0;  // v1 + 0x2cc0                            // 0x00572b44: addiu $v1, $v1, 0x2cc0
    *(uint32_t*)((v0) + 0x18) = v1;                             // 0x00572b48: sw $v1, 0x18($v0)
    a2 = 0x270;                                                 // 0x00572b4c: addiu $a2, $zero, 0x270
    a3 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572b50: lw $a3, -0x5d94($gp)
    a1 = 0x4180 << 16;                                          // 0x00572b54: lui $a1, 0x4180
    v1 = 0x43be << 16;                                          // 0x00572b58: lui $v1, 0x43be
    at = 7 << 16;                                               // 0x00572b5c: lui $at, 7
    a0 = 2;                                                     // 0x00572b60: addiu $a0, $zero, 2
    a3 = *(int16_t*)((a3) + 0x20);                              // 0x00572b64: lh $a3, 0x20($a3)
    a2 = a2 - a3;                                               // 0x00572b68: subu $a2, $a2, $a3
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x00572b6c: mtc1 $a2, $f0
    /* nop */                                                   // 0x00572b70: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00572b74: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x34) = FPU_F0;  // Store float            // 0x00572b78: swc1 $f0, 0x34($v0)
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572b7c: lw $a2, -0x5d94($gp)
    a2 = *(int16_t*)((a2) + 0x1a);                              // 0x00572b80: lh $a2, 0x1a($a2)
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x00572b84: mtc1 $a2, $f0
    /* nop */                                                   // 0x00572b88: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00572b8c: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x38) = FPU_F0;  // Store float            // 0x00572b90: swc1 $f0, 0x38($v0)
    *(uint32_t*)((v0) + 0x4c) = 0;                              // 0x00572b94: sw $zero, 0x4c($v0)
    *(uint32_t*)((v0) + 0x50) = 0;                              // 0x00572b98: sw $zero, 0x50($v0)
    *(uint32_t*)((v0) + 0x40) = a1;                             // 0x00572b9c: sw $a1, 0x40($v0)
    *(uint32_t*)((v0) + 0x44) = v1;                             // 0x00572ba0: sw $v1, 0x44($v0)
    *(uint8_t*)((v0) + 6) = 0;                                  // 0x00572ba4: sb $zero, 6($v0)
    *(uint8_t*)((v0) + 7) = 0;                                  // 0x00572ba8: sb $zero, 7($v0)
    *(uint16_t*)((v0) + 0xa) = 0;                               // 0x00572bac: sh $zero, 0xa($v0)
    *(uint16_t*)((v0) + 0xc) = 0;                               // 0x00572bb0: sh $zero, 0xc($v0)
    *(uint16_t*)((v0) + 0xe) = 0;                               // 0x00572bb4: sh $zero, 0xe($v0)
    *(uint16_t*)((v0) + 0x10) = 0;                              // 0x00572bb8: sh $zero, 0x10($v0)
    *(uint8_t*)((v0) + 0x30) = 0;                               // 0x00572bbc: sb $zero, 0x30($v0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00572bc0: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x00572bc4: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x7180) = a0;                           // 0x00572bc8: sb $a0, -0x7180($at)
label_0x572bcc:
    ra = *(int64_t*)(sp);                                       // 0x00572bcc: ld $ra, 0($sp)
label_0x572bd0:
    return;                                                     // 0x00572bd0: jr $ra
    sp = sp + 0x10;                                             // 0x00572bd4: addiu $sp, $sp, 0x10
}