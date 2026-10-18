/** @category graphics/render @status complete @author caprado */
void func_001a39d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001a39d0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x001a39d4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001a39d8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001a39dc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x001a39e0: move $s3, $a0
    s2 = a1;                                                    // 0x001a39e4: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001a39e8: sq $s1, 0x10($sp)
    a0 = s2;                                                    // 0x001a39ec: move $a0, $s2
    *(vec128_t*)(sp) = s0;                                      // 0x001a39f0: sq $s0, 0($sp)
    func_001a31d0();  // 1a31d0                                 // 0x001a39f4: jal 0x1a31d0
    s1 = a2;                                                    // 0x001a39f8: move $s1, $a2
    a1 = 2;                                                     // 0x001a39fc: addiu $a1, $zero, 2
    func_001a3230();  // 1a3230                                 // 0x001a3a00: jal 0x1a3230
    a2 = 0;                                                     // 0x001a3a04: move $a2, $zero
    if (v0 != 0) goto label_0x1a3a18;                           // 0x001a3a08: bnez $v0, 0x1a3a18
    /* nop */                                                   // 0x001a3a0c: nop 
    goto label_0x1a3ab0;                                        // 0x001a3a10: b 0x1a3ab0
    v0 = 0;                                                     // 0x001a3a14: move $v0, $zero
label_0x1a3a18:
    v0 = *(int32_t*)((v0) + 4);                                 // 0x001a3a18: lw $v0, 4($v0)
    at = ((unsigned)s1 < (unsigned)v0) ? 1 : 0;                 // 0x001a3a1c: sltu $at, $s1, $v0
    if (at != 0) goto label_0x1a3a30;                           // 0x001a3a20: bnez $at, 0x1a3a30
    a0 = s2;                                                    // 0x001a3a24: move $a0, $s2
    goto label_0x1a3ab0;                                        // 0x001a3a28: b 0x1a3ab0
    v0 = 0;                                                     // 0x001a3a2c: move $v0, $zero
label_0x1a3a30:
    func_001a2e50();  // 1a2e50                                 // 0x001a3a30: jal 0x1a2e50
    a1 = s1;                                                    // 0x001a3a34: move $a1, $s1
    if (v0 != 0) goto label_0x1a3a48;                           // 0x001a3a38: bnez $v0, 0x1a3a48
    s0 = v0;                                                    // 0x001a3a3c: move $s0, $v0
    goto label_0x1a3ab0;                                        // 0x001a3a40: b 0x1a3ab0
    v0 = 0;                                                     // 0x001a3a44: move $v0, $zero
label_0x1a3a48:
    v1 = *(int32_t*)(s0);                                       // 0x001a3a48: lw $v1, 0($s0)
    v0 = 4;                                                     // 0x001a3a4c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x1a3a98;                          // 0x001a3a50: beq $v1, $v0, 0x1a3a98
    a0 = s2;                                                    // 0x001a3a54: move $a0, $s2
    v0 = 8;                                                     // 0x001a3a58: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x1a3a90;                          // 0x001a3a5c: beq $v1, $v0, 0x1a3a90
    v0 = 0;                                                     // 0x001a3a60: move $v0, $zero
    v0 = 7;                                                     // 0x001a3a64: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x1a3a8c;                          // 0x001a3a68: beq $v1, $v0, 0x1a3a8c
    v0 = 6;                                                     // 0x001a3a6c: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x1a3a8c;                          // 0x001a3a70: beq $v1, $v0, 0x1a3a8c
    /* nop */                                                   // 0x001a3a74: nop 
    v0 = 3;                                                     // 0x001a3a78: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x1a3a8c;                          // 0x001a3a7c: beq $v1, $v0, 0x1a3a8c
    /* nop */                                                   // 0x001a3a80: nop 
    goto label_0x1a3ab0;                                        // 0x001a3a84: b 0x1a3ab0
    v0 = 0;                                                     // 0x001a3a88: move $v0, $zero
label_0x1a3a8c:
    v0 = 0;                                                     // 0x001a3a8c: move $v0, $zero
label_0x1a3a90:
    goto label_0x1a3ab4;                                        // 0x001a3a90: b 0x1a3ab4
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001a3a94: ld $ra, 0x40($sp)
label_0x1a3a98:
    func_001a30f0();  // 1a30f0                                 // 0x001a3a98: jal 0x1a30f0
    a1 = s1;                                                    // 0x001a3a9c: move $a1, $s1
    a1 = s0;                                                    // 0x001a3aa0: move $a1, $s0
    *(uint16_t*)((s3) + 0x20) = v0;                             // 0x001a3aa4: sh $v0, 0x20($s3)
    func_001a3ad0();  // 1a3ad0                                 // 0x001a3aa8: jal 0x1a3ad0
    a0 = s3;                                                    // 0x001a3aac: move $a0, $s3
label_0x1a3ab0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001a3ab0: ld $ra, 0x40($sp)
label_0x1a3ab4:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001a3ab4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001a3ab8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001a3abc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001a3ac0: lq $s0, 0($sp)
    return;                                                     // 0x001a3ac4: jr $ra
    sp = sp + 0x50;                                             // 0x001a3ac8: addiu $sp, $sp, 0x50
}