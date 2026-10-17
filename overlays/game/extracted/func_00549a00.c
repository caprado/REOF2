void func_00549a00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x480;                                           // 0x00549a00: addiu $sp, $sp, -0x480
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00549a04: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00549a08: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00549a0c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00549a10: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00549a14: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00549a18: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x00549a1c: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00549a20: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x00549a24: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00549a28: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x00549a2c: move $s2, $a3
    s1 = t0;                                                    // 0x00549a30: move $s1, $t0
    a2 = sp + 0x80;                                             // 0x00549a34: addiu $a2, $sp, 0x80
    func_005497b0();  // 5497b0                                 // 0x00549a38: jal 0x5497b0
    *(vec128_t*)(sp) = s0;                                      // 0x00549a3c: sq $s0, 0($sp)
    s6 = v0;                                                    // 0x00549a40: move $s6, $v0
    v1 = 0x75 << 16;                                            // 0x00549a44: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x00549a48: sll $v0, $v0, 2
    v1 = 0x00755dc0;  // v1 + 0x5dc0                            // 0x00549a4c: addiu $v1, $v1, 0x5dc0
    v0 = v0 + sp;                                               // 0x00549a50: addu $v0, $v0, $sp
    s0 = 0;                                                     // 0x00549a54: move $s0, $zero
    goto label_0x549a94;                                        // 0x00549a58: b 0x549a94
    *(uint32_t*)((v0) + 0x80) = v1;                             // 0x00549a5c: sw $v1, 0x80($v0)
label_0x549a60:
    a1 = s5;                                                    // 0x00549a60: move $a1, $s5
    v0 = v0 + sp;                                               // 0x00549a64: addu $v0, $v0, $sp
    a2 = s4;                                                    // 0x00549a68: move $a2, $s4
    a0 = *(int32_t*)((v0) + 0x80);                              // 0x00549a6c: lw $a0, 0x80($v0)
    a3 = s3;                                                    // 0x00549a70: move $a3, $s3
    t0 = s2;                                                    // 0x00549a74: move $t0, $s2
    func_00549ad0();  // 549ad0                                 // 0x00549a78: jal 0x549ad0
    t1 = s1;                                                    // 0x00549a7c: move $t1, $s1
    if (v0 == 0) goto label_0x549a90;                           // 0x00549a80: beqz $v0, 0x549a90
    /* nop */                                                   // 0x00549a84: nop 
    goto label_0x549aa8;                                        // 0x00549a88: b 0x549aa8
    v0 = 1;                                                     // 0x00549a8c: addiu $v0, $zero, 1
label_0x549a90:
    s0 = s0 + 1;                                                // 0x00549a90: addiu $s0, $s0, 1
label_0x549a94:
    v0 = s6 + 1;                                                // 0x00549a94: addiu $v0, $s6, 1
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x00549a98: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x549a60;                           // 0x00549a9c: bnez $v0, 0x549a60
    v0 = s0 << 2;                                               // 0x00549aa0: sll $v0, $s0, 2
    v0 = 0;                                                     // 0x00549aa4: move $v0, $zero
label_0x549aa8:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00549aa8: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00549aac: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00549ab0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00549ab4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00549ab8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00549abc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00549ac0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00549ac4: lq $s0, 0($sp)
    return;                                                     // 0x00549ac8: jr $ra
    sp = sp + 0x480;                                            // 0x00549acc: addiu $sp, $sp, 0x480
}