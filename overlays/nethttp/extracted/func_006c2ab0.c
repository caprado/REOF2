void func_006c2ab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c2ab0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c2ab4: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c2ab8: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006c2abc: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006c2ac0: sd $s0, 0($sp)
    s2 = a1;                                                    // 0x006c2ac4: move $s2, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c2ac8: sd $ra, 0x40($sp)
    s0 = a0;                                                    // 0x006c2acc: move $s0, $a0
    if (s0 == 0) goto label_0x6c2af0;                           // 0x006c2ad0: beqz $s0, 0x6c2af0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c2ad4: sd $s1, 0x10($sp)
    v0 = *(int32_t*)(s0);                                       // 0x006c2ad8: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x6c2af4;                           // 0x006c2adc: beqz $v0, 0x6c2af4
    a0 = 0x20;                                                  // 0x006c2ae0: addiu $a0, $zero, 0x20
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x006c2ae4: lw $v0, 0xc($v0)
    if (v0 != 0) { s1 = *(int32_t*)((s0) + 4); goto label_0x6c2b00; }  // 0x006c2ae8: bnezl $v0, 0x6c2b00
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2aec: lw $s1, 4($s0)
label_0x6c2af0:
    a0 = 0x20;                                                  // 0x006c2af0: addiu $a0, $zero, 0x20
label_0x6c2af4:
    a1 = 0x69;                                                  // 0x006c2af4: addiu $a1, $zero, 0x69
    goto label_0x6c2b48;                                        // 0x006c2af8: b 0x6c2b48
    a2 = 0x6f;                                                  // 0x006c2afc: addiu $a2, $zero, 0x6f
label_0x6c2b00:
    if (s1 == 0) goto label_0x6c2b30;                           // 0x006c2b00: beqz $s1, 0x6c2b30
    a0 = s0;                                                    // 0x006c2b04: move $a0, $s0
    a1 = 2;                                                     // 0x006c2b08: addiu $a1, $zero, 2
    a2 = s2;                                                    // 0x006c2b0c: move $a2, $s2
    a3 = s3;                                                    // 0x006c2b10: move $a3, $s3
    t0 = 0;                                                     // 0x006c2b14: move $t0, $zero
    /* call function at address in s1 */                        // 0x006c2b18: jalr $s1
    t1 = 1;                                                     // 0x006c2b1c: addiu $t1, $zero, 1
    t1 = (int64_t)v0 << 0x20;                                   // 0x006c2b20: dsll32 $t1, $v0, 0
    t1 = (int64_t)t1 >> 0x20;                                   // 0x006c2b24: dsra32 $t1, $t1, 0
    if (t1 <= 0) goto label_0x6c2bb0;                           // 0x006c2b28: blez $t1, 0x6c2bb0
    v0 = t1;                                                    // 0x006c2b2c: move $v0, $t1
label_0x6c2b30:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c2b30: lw $v0, 0xc($s0)
    if (v0 != 0) { v1 = *(int32_t*)(s0); goto label_0x6c2b5c; } // 0x006c2b34: bnezl $v0, 0x6c2b5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2b38: lw $v1, 0($s0)
    a0 = 0x20;                                                  // 0x006c2b3c: addiu $a0, $zero, 0x20
    a1 = 0x69;                                                  // 0x006c2b40: addiu $a1, $zero, 0x69
    a2 = 0x6e;                                                  // 0x006c2b44: addiu $a2, $zero, 0x6e
label_0x6c2b48:
    a3 = 0;                                                     // 0x006c2b48: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006c2b4c: jal 0x6d3230
    t0 = 0;                                                     // 0x006c2b50: move $t0, $zero
    goto label_0x6c2bb0;                                        // 0x006c2b54: b 0x6c2bb0
    v0 = -2;                                                    // 0x006c2b58: addiu $v0, $zero, -2
label_0x6c2b5c:
    a0 = s0;                                                    // 0x006c2b5c: move $a0, $s0
    a1 = s2;                                                    // 0x006c2b60: move $a1, $s2
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006c2b64: lw $v0, 0xc($v1)
    /* call function at address in v0 */                        // 0x006c2b68: jalr $v0
    a2 = s3;                                                    // 0x006c2b6c: move $a2, $s3
    t1 = v0;                                                    // 0x006c2b70: move $t1, $v0
    if (t1 <= 0) goto label_0x6c2b88;                           // 0x006c2b74: blez $t1, 0x6c2b88
    /* nop */                                                   // 0x006c2b78: nop 
    v0 = *(int64_t*)((s0) + 0x30);                              // 0x006c2b7c: ld $v0, 0x30($s0)
    v0 = t1 + v0;  // 64-bit                                    // 0x006c2b80: daddu $v0, $t1, $v0
    *(uint64_t*)((s0) + 0x30) = v0;                             // 0x006c2b84: sd $v0, 0x30($s0)
label_0x6c2b88:
    if (s1 == 0) goto label_0x6c2bac;                           // 0x006c2b88: beqz $s1, 0x6c2bac
    a0 = s0;                                                    // 0x006c2b8c: move $a0, $s0
    a2 = s2;                                                    // 0x006c2b90: move $a2, $s2
    a3 = s3;                                                    // 0x006c2b94: move $a3, $s3
    a1 = 0x82;                                                  // 0x006c2b98: addiu $a1, $zero, 0x82
    /* call function at address in s1 */                        // 0x006c2b9c: jalr $s1
    t0 = 0;                                                     // 0x006c2ba0: move $t0, $zero
    t1 = (int64_t)v0 << 0x20;                                   // 0x006c2ba4: dsll32 $t1, $v0, 0
    t1 = (int64_t)t1 >> 0x20;                                   // 0x006c2ba8: dsra32 $t1, $t1, 0
label_0x6c2bac:
    v0 = t1;                                                    // 0x006c2bac: move $v0, $t1
label_0x6c2bb0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c2bb0: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c2bb4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c2bb8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c2bbc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c2bc0: ld $s0, 0($sp)
    return;                                                     // 0x006c2bc4: jr $ra
    sp = sp + 0x50;                                             // 0x006c2bc8: addiu $sp, $sp, 0x50
}