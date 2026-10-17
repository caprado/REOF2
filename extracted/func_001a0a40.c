void func_001a0a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint32_t*)(a0) = a2;                                      // 0x001a0a40: sw $a2, 0($a0)
    *(uint32_t*)((a0) + 8) = a1;                                // 0x001a0a44: sw $a1, 8($a0)
    *(uint32_t*)((a0) + 4) = t0;                                // 0x001a0a48: sw $t0, 4($a0)
    *(uint32_t*)((a0) + 0xc) = t2;                              // 0x001a0a4c: sw $t2, 0xc($a0)
    if (t2 == 0) goto label_0x1a0a74;                           // 0x001a0a50: beqz $t2, 0x1a0a74
    *(uint32_t*)((a0) + 0x18) = t1;                             // 0x001a0a54: sw $t1, 0x18($a0)
    v0 = a3 + t1;                                               // 0x001a0a58: addu $v0, $a3, $t1
    v1 = t1 + -1;                                               // 0x001a0a5c: addiu $v1, $t1, -1
    v1 = ~(v1 | 0);                                             // 0x001a0a60: nor $v1, $v1, $zero
    v0 = v0 + -1;                                               // 0x001a0a64: addiu $v0, $v0, -1
    v0 = v1 & v0;                                               // 0x001a0a68: and $v0, $v1, $v0
    goto label_0x1a0a88;                                        // 0x001a0a6c: b 0x1a0a88
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x001a0a70: sw $v0, 0x14($a0)
label_0x1a0a74:
    v1 = t1 + -1;                                               // 0x001a0a74: addiu $v1, $t1, -1
    v0 = a3 + t0;                                               // 0x001a0a78: addu $v0, $a3, $t0
    v1 = ~(v1 | 0);                                             // 0x001a0a7c: nor $v1, $v1, $zero
    v0 = v1 & v0;                                               // 0x001a0a80: and $v0, $v1, $v0
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x001a0a84: sw $v0, 0x14($a0)
label_0x1a0a88:
    v1 = *(int32_t*)((a0) + 0x14);                              // 0x001a0a88: lw $v1, 0x14($a0)
    v0 = 0 | 0xffff;                                            // 0x001a0a8c: ori $v0, $zero, 0xffff
    a2 = a2 << 4;                                               // 0x001a0a90: sll $a2, $a2, 4
    *(uint32_t*)((a0) + 0x10) = v1;                             // 0x001a0a94: sw $v1, 0x10($a0)
    *(uint32_t*)((a0) + 0x1c) = 0;                              // 0x001a0a98: sw $zero, 0x1c($a0)
    *(uint32_t*)((a0) + 0x20) = 0;                              // 0x001a0a9c: sw $zero, 0x20($a0)
    *(uint32_t*)((a0) + 0x24) = v0;                             // 0x001a0aa0: sw $v0, 0x24($a0)
    a0 = a1;                                                    // 0x001a0aa4: move $a0, $a1
    return func_001a5720();  // Tail call                       // 0x001a0aa8: j 0x1a5720
    a1 = 0;                                                     // 0x001a0aac: move $a1, $zero
}