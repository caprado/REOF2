void func_005b3a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b3a50: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005b3a54: addiu $v1, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x005b3a58: sd $ra, 0($sp)
    FPU_F0 = *(float*)((a0) + 4);  // Load float                // 0x005b3a5c: lwc1 $f0, 4($a0)
    a3 = *(int32_t*)(a0);                                       // 0x005b3a60: lw $a3, 0($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b3a64: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x10) = FPU_F0;  // Store float            // 0x005b3a68: swc1 $f0, 0x10($sp)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005b3a6c: lwc1 $f0, 8($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b3a70: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x14) = FPU_F0;  // Store float            // 0x005b3a74: swc1 $f0, 0x14($sp)
    FPU_F0 = *(float*)((a0) + 0xc);  // Load float              // 0x005b3a78: lwc1 $f0, 0xc($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b3a7c: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x18) = FPU_F0;  // Store float            // 0x005b3a80: swc1 $f0, 0x18($sp)
    if (a3 == v1) goto label_0x5b3b20;                          // 0x005b3a84: beq $a3, $v1, 0x5b3b20
    a1 = *(int16_t*)((a0) + 0x10);                              // 0x005b3a88: lh $a1, 0x10($a0)
    a2 = 1;                                                     // 0x005b3a8c: addiu $a2, $zero, 1
    if (a3 == a2) goto label_0x5b3ac4;                          // 0x005b3a90: beq $a3, $a2, 0x5b3ac4
    at = 0x72 << 16;                                            // 0x005b3a94: lui $at, 0x72
    if (a3 == 0) goto label_0x5b3aa8;                           // 0x005b3a98: beqz $a3, 0x5b3aa8
    /* nop */                                                   // 0x005b3a9c: nop 
    goto label_0x5b3b5c;                                        // 0x005b3aa0: b 0x5b3b5c
    ra = *(int64_t*)(sp);                                       // 0x005b3aa4: ld $ra, 0($sp)
label_0x5b3aa8:
    v0 = 0x3f80 << 16;                                          // 0x005b3aa8: lui $v0, 0x3f80
    a0 = sp + 0x10;                                             // 0x005b3aac: addiu $a0, $sp, 0x10
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b3ab0: mtc1 $v0, $f12
    func_005b2c80();  // 5b2c80                                 // 0x005b3ab4: jal 0x5b2c80
    a3 = a2;                                                    // 0x005b3ab8: move $a3, $a2
    goto label_0x5b3b58;                                        // 0x005b3abc: b 0x5b3b58
    /* nop */                                                   // 0x005b3ac0: nop 
label_0x5b3ac4:
    v0 = 1 << 16;                                               // 0x005b3ac4: lui $v0, 1
    a2 = g_0071f5c1;  // Global at 0x0071f5c1                   // 0x005b3ac8: lbu $a2, -0xa3f($at)
    t2 = 0x63 << 16;                                            // 0x005b3acc: lui $t2, 0x63
    a0 = 0;                                                     // 0x005b3ad0: move $a0, $zero
    a1 = sp + 0x10;                                             // 0x005b3ad4: addiu $a1, $sp, 0x10
    a3 = 0x81;                                                  // 0x005b3ad8: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x005b3adc: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b3ae0: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b3ae4: jal 0x627180
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005b3ae8: addiu $t2, $t2, -0x78e0
    at = 0x72 << 16;                                            // 0x005b3aec: lui $at, 0x72
    v0 = 1 << 16;                                               // 0x005b3af0: lui $v0, 1
    a2 = g_0071f602;  // Global at 0x0071f602                   // 0x005b3af4: lbu $a2, -0x9fe($at)
    a0 = 0;                                                     // 0x005b3af8: move $a0, $zero
    a1 = sp + 0x10;                                             // 0x005b3afc: addiu $a1, $sp, 0x10
    a3 = 0xc2;                                                  // 0x005b3b00: addiu $a3, $zero, 0xc2
    t0 = 0;                                                     // 0x005b3b04: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005b3b08: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b3b0c: ori $t1, $v0, 0xa193
    if (v0 == 0) goto label_0x5b3b58;                           // 0x005b3b10: beqz $v0, 0x5b3b58
    v1 = 3;                                                     // 0x005b3b14: addiu $v1, $zero, 3
    goto label_0x5b3b58;                                        // 0x005b3b18: b 0x5b3b58
    *(uint16_t*)((v0) + 0xc) = v1;                              // 0x005b3b1c: sh $v1, 0xc($v0)
label_0x5b3b20:
    at = 0x72 << 16;                                            // 0x005b3b20: lui $at, 0x72
    v0 = 1 << 16;                                               // 0x005b3b24: lui $v0, 1
    a2 = g_0071f581;  // Global at 0x0071f581                   // 0x005b3b28: lbu $a2, -0xa7f($at)
    t2 = 0x63 << 16;                                            // 0x005b3b2c: lui $t2, 0x63
    a0 = 0;                                                     // 0x005b3b30: move $a0, $zero
    a1 = sp + 0x10;                                             // 0x005b3b34: addiu $a1, $sp, 0x10
    a3 = 0x41;                                                  // 0x005b3b38: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x005b3b3c: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b3b40: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b3b44: jal 0x627180
    t2 = 0x00628e10;  // t2 + -0x71f0                           // 0x005b3b48: addiu $t2, $t2, -0x71f0
    if (v0 == 0) goto label_0x5b3b58;                           // 0x005b3b4c: beqz $v0, 0x5b3b58
    v1 = 0x1a;                                                  // 0x005b3b50: addiu $v1, $zero, 0x1a
    *(uint16_t*)((v0) + 0xc) = v1;                              // 0x005b3b54: sh $v1, 0xc($v0)
label_0x5b3b58:
    ra = *(int64_t*)(sp);                                       // 0x005b3b58: ld $ra, 0($sp)
label_0x5b3b5c:
    return;                                                     // 0x005b3b5c: jr $ra
    sp = sp + 0x20;                                             // 0x005b3b60: addiu $sp, $sp, 0x20
}