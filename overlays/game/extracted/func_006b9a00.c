void func_006b9a00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b9a00: addiu $sp, $sp, -0x50
    a1 = 0x74 << 16;                                            // 0x006b9a04: lui $a1, 0x74
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b9a08: sd $ra, 0x10($sp)
    a1 = 0x007408b4;  // a1 + 0x8b4                             // 0x006b9a0c: addiu $a1, $a1, 0x8b4
    *(vec128_t*)(sp) = s0;                                      // 0x006b9a10: sq $s0, 0($sp)
    a0 = sp + 0x20;                                             // 0x006b9a14: addiu $a0, $sp, 0x20
    t9 = g_0024b244;  // Global at 0x0024b244 (gp-0x5eac)       // 0x006b9a18: lw $t9, -0x5eac($gp)
    v1 = 9;                                                     // 0x006b9a1c: addiu $v1, $zero, 9
label_0x6b9a20:
    v0 = *(int32_t*)(a1);                                       // 0x006b9a20: lw $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x006b9a24: addiu $v1, $v1, -1
    *(uint32_t*)(a0) = v0;                                      // 0x006b9a28: sw $v0, 0($a0)
    a1 = a1 + 4;                                                // 0x006b9a2c: addiu $a1, $a1, 4
    a0 = a0 + 4;                                                // 0x006b9a30: addiu $a0, $a0, 4
    if (v1 > 0) goto label_0x6b9a20;                            // 0x006b9a34: bgtz $v1, 0x6b9a20
    /* nop */                                                   // 0x006b9a38: nop 
    s0 = 0;                                                     // 0x006b9a3c: move $s0, $zero
    t8 = sp + 0x22;                                             // 0x006b9a40: addiu $t8, $sp, 0x22
    v1 = s0 << 1;                                               // 0x006b9a44: sll $v1, $s0, 1
label_0x6b9a48:
    v0 = 0x0024a210;  // gp-0x6ee0                              // 0x006b9a48: addiu $v0, $gp, -0x6ee0
    v1 = v0 + v1;                                               // 0x006b9a4c: addu $v1, $v0, $v1
    a0 = sp + 0x20;                                             // 0x006b9a50: addiu $a0, $sp, 0x20
    v1 = *(int16_t*)(v1);                                       // 0x006b9a54: lh $v1, 0($v1)
    v0 = 0x1c;                                                  // 0x006b9a58: addiu $v0, $zero, 0x1c
    v1 = v1 + 7;                                                // 0x006b9a5c: addiu $v1, $v1, 7
    *(uint16_t*)((sp) + 0x20) = v1;                             // 0x006b9a60: sh $v1, 0x20($sp)
    func_006b9720();  // 6b9720                                 // 0x006b9a64: jal 0x6b9720
    *(uint16_t*)(t8) = v0;                                      // 0x006b9a68: sh $v0, 0($t8)
    s0 = s0 + 1;                                                // 0x006b9a6c: addiu $s0, $s0, 1
    v0 = (s0 < 3) ? 1 : 0;                                      // 0x006b9a70: slti $v0, $s0, 3
    if (v0 != 0) goto label_0x6b9a48;                           // 0x006b9a74: bnez $v0, 0x6b9a48
    v1 = s0 << 1;                                               // 0x006b9a78: sll $v1, $s0, 1
    a1 = 0x74 << 16;                                            // 0x006b9a7c: lui $a1, 0x74
    a0 = sp + 0x20;                                             // 0x006b9a80: addiu $a0, $sp, 0x20
    a1 = 0x007408d8;  // a1 + 0x8d8                             // 0x006b9a84: addiu $a1, $a1, 0x8d8
    v1 = 9;                                                     // 0x006b9a88: addiu $v1, $zero, 9
label_0x6b9a8c:
    v0 = *(int32_t*)(a1);                                       // 0x006b9a8c: lw $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x006b9a90: addiu $v1, $v1, -1
    *(uint32_t*)(a0) = v0;                                      // 0x006b9a94: sw $v0, 0($a0)
    a1 = a1 + 4;                                                // 0x006b9a98: addiu $a1, $a1, 4
    a0 = a0 + 4;                                                // 0x006b9a9c: addiu $a0, $a0, 4
    if (v1 > 0) goto label_0x6b9a8c;                            // 0x006b9aa0: bgtz $v1, 0x6b9a8c
    /* nop */                                                   // 0x006b9aa4: nop 
    at = 0x77 << 16;                                            // 0x006b9aa8: lui $at, 0x77
    v0 = t9 + 0x58;                                             // 0x006b9aac: addiu $v0, $t9, 0x58
    a1 = g_0076a60e;  // Global at 0x0076a60e                   // 0x006b9ab0: lbu $a1, -0x59f2($at)
    v1 = 0x0024a210;  // gp-0x6ee0                              // 0x006b9ab4: addiu $v1, $gp, -0x6ee0
    *(uint32_t*)((sp) + 0x40) = v0;                             // 0x006b9ab8: sw $v0, 0x40($sp)
    a0 = sp + 0x20;                                             // 0x006b9abc: addiu $a0, $sp, 0x20
    v0 = 0x1c;                                                  // 0x006b9ac0: addiu $v0, $zero, 0x1c
    a1 = a1 << 1;                                               // 0x006b9ac4: sll $a1, $a1, 1
    v1 = v1 + a1;                                               // 0x006b9ac8: addu $v1, $v1, $a1
    v1 = *(int16_t*)(v1);                                       // 0x006b9acc: lh $v1, 0($v1)
    v1 = v1 + 7;                                                // 0x006b9ad0: addiu $v1, $v1, 7
    *(uint16_t*)((sp) + 0x20) = v1;                             // 0x006b9ad4: sh $v1, 0x20($sp)
    func_006b9720();  // 6b9720                                 // 0x006b9ad8: jal 0x6b9720
    *(uint16_t*)(t8) = v0;                                      // 0x006b9adc: sh $v0, 0($t8)
    v1 = *(int32_t*)((t9) + 0x30);                              // 0x006b9ae0: lw $v1, 0x30($t9)
    v1 = v1 << 2;                                               // 0x006b9ae4: sll $v1, $v1, 2
    v1 = v1 + t9;                                               // 0x006b9ae8: addu $v1, $v1, $t9
    a1 = *(int32_t*)((v1) + 0x58);                              // 0x006b9aec: lw $a1, 0x58($v1)
    func_006b8300();  // 6b8300                                 // 0x006b9af0: jal 0x6b8300
    a0 = t9;                                                    // 0x006b9af4: move $a0, $t9
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b9af8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b9afc: lq $s0, 0($sp)
    return;                                                     // 0x006b9b00: jr $ra
    sp = sp + 0x50;                                             // 0x006b9b04: addiu $sp, $sp, 0x50
}