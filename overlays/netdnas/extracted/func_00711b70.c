void func_00711b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0x10);                              // 0x00711b70: lw $v0, 0x10($a0)
    a0 = -1;                                                    // 0x00711b74: addiu $a0, $zero, -1
    a1 = a1 << 2;                                               // 0x00711b78: sll $a1, $a1, 2
    v1 = 0x74 << 16;                                            // 0x00711b7c: lui $v1, 0x74
    t4 = *(int32_t*)((v0) + 0x10);                              // 0x00711b80: lw $t4, 0x10($v0)
    t0 = 0x00746780;  // v1 + 0x6780                            // 0x00711b84: addiu $t0, $v1, 0x6780
    t2 = 0;                                                     // 0x00711b88: move $t2, $zero
    a1 = t4 + a1;                                               // 0x00711b8c: addu $a1, $t4, $a1
    *(uint32_t*)((a1) + -4) = a0;                               // 0x00711b90: sw $a0, -4($a1)
    *(uint32_t*)((a1) + -8) = a0;                               // 0x00711b94: sw $a0, -8($a1)
    v1 = t2 << 2;                                               // 0x00711b98: sll $v1, $t2, 2
    /* nop */                                                   // 0x00711b9c: nop 
label_0x711ba0:
    t2 = t2 + 1;                                                // 0x00711ba0: addiu $t2, $t2, 1
    v1 = v1 + a2;                                               // 0x00711ba4: addu $v1, $v1, $a2
    v1 = *(int32_t*)(v1);                                       // 0x00711ba8: lw $v1, 0($v1)
    if (v1 == 0) goto label_0x711c30;                           // 0x00711bac: beqz $v1, 0x711c30
    v0 = 0;                                                     // 0x00711bb0: move $v0, $zero
    v0 = *(int32_t*)(v1);                                       // 0x00711bb4: lw $v0, 0($v1)
    /* nop */                                                   // 0x00711bb8: nop 
    if (v0 != t0) { v1 = t2 << 2; goto label_0x711ba0; }        // 0x00711bbc: bnel $v0, $t0, 0x711ba0
    /* (delay slot executed only when the branch above is taken) */  // 0x00711bc0: sll $v1, $t2, 2
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x00711bc4: lw $v0, 0x10($v1)
    t2 = 0;                                                     // 0x00711bc8: move $t2, $zero
    t1 = 0;                                                     // 0x00711bcc: move $t1, $zero
    t0 = 0;                                                     // 0x00711bd0: move $t0, $zero
    goto label_0x711c18;                                        // 0x00711bd4: b 0x711c18
    t3 = *(int32_t*)((v0) + 0x10);                              // 0x00711bd8: lw $t3, 0x10($v0)
    /* nop */                                                   // 0x00711bdc: nop 
label_0x711be0:
    a0 = *(int32_t*)(v0);                                       // 0x00711be0: lw $a0, 0($v0)
    if (a0 != v1) goto label_0x711bf8;                          // 0x00711be4: bne $a0, $v1, 0x711bf8
    t2 = t2 + 1;                                                // 0x00711be8: addiu $t2, $t2, 1
    v0 = t1 << 2;                                               // 0x00711bec: sll $v0, $t1, 2
    v0 = v0 + t4;                                               // 0x00711bf0: addu $v0, $v0, $t4
    *(uint32_t*)(v0) = a0;                                      // 0x00711bf4: sw $a0, 0($v0)
label_0x711bf8:
    t1 = t1 + 1;                                                // 0x00711bf8: addiu $t1, $t1, 1
    t0 = t2 << 2;                                               // 0x00711bfc: sll $t0, $t2, 2
    a1 = t1 + 1;                                                // 0x00711c00: addiu $a1, $t1, 1
    v1 = t0 + a2;                                               // 0x00711c04: addu $v1, $t0, $a2
    a0 = *(int32_t*)(v1);                                       // 0x00711c08: lw $a0, 0($v1)
    v0 = *(int32_t*)(a0);                                       // 0x00711c0c: lw $v0, 0($a0)
    v0 = v0 ^ a3;                                               // 0x00711c10: xor $v0, $v0, $a3
    if (v0 == 0) t1 = a1;                                       // 0x00711c14: movz $t1, $a1, $v0
label_0x711c18:
    v0 = t0 + t3;                                               // 0x00711c18: addu $v0, $t0, $t3
    a0 = -1;                                                    // 0x00711c1c: addiu $a0, $zero, -1
    v1 = *(int32_t*)(v0);                                       // 0x00711c20: lw $v1, 0($v0)
    if (v1 != a0) goto label_0x711be0;                          // 0x00711c24: bne $v1, $a0, 0x711be0
    v1 = 1;                                                     // 0x00711c28: addiu $v1, $zero, 1
    v0 = 0;                                                     // 0x00711c2c: move $v0, $zero
label_0x711c30:
    return;                                                     // 0x00711c30: jr $ra
}