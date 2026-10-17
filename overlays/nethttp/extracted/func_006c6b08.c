void func_006c6b08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a3 > 0) goto label_0x6c6b6c;                            // 0x006c6b08: bgtz $a3, 0x6c6b6c
    t1 = 0;                                                     // 0x006c6b0c: move $t1, $zero
    return;                                                     // 0x006c6b10: jr $ra
    v0 = 0;                                                     // 0x006c6b14: move $v0, $zero
label_0x6c6b18:
    v1 = *(int64_t*)((a2) + 0x10);                              // 0x006c6b18: ld $v1, 0x10($a2)
    v0 = t0 - v1;  // 64-bit                                    // 0x006c6b1c: dsubu $v0, $t0, $v1
    v0 = v0 - t1;  // 64-bit                                    // 0x006c6b20: dsubu $v0, $v0, $t1
    if (t0 == v1) goto label_0x6c6b30;                          // 0x006c6b24: beq $t0, $v1, 0x6c6b30
    *(uint64_t*)((a0) + 0x10) = v0;                             // 0x006c6b28: sd $v0, 0x10($a0)
    t1 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x006c6b2c: sltu $t1, $t0, $v1
label_0x6c6b30:
    a3 = a3 + -1;                                               // 0x006c6b30: addiu $a3, $a3, -1
    if (a3 <= 0) goto label_0x6c6bbc;                           // 0x006c6b34: blez $a3, 0x6c6bbc
    /* nop */                                                   // 0x006c6b38: nop 
    t0 = *(int64_t*)((a1) + 0x18);                              // 0x006c6b3c: ld $t0, 0x18($a1)
    v1 = *(int64_t*)((a2) + 0x18);                              // 0x006c6b40: ld $v1, 0x18($a2)
    v0 = t0 - v1;  // 64-bit                                    // 0x006c6b44: dsubu $v0, $t0, $v1
    v0 = v0 - t1;  // 64-bit                                    // 0x006c6b48: dsubu $v0, $v0, $t1
    if (t0 == v1) goto label_0x6c6b58;                          // 0x006c6b4c: beq $t0, $v1, 0x6c6b58
    *(uint64_t*)((a0) + 0x18) = v0;                             // 0x006c6b50: sd $v0, 0x18($a0)
    t1 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x006c6b54: sltu $t1, $t0, $v1
label_0x6c6b58:
    a3 = a3 + -1;                                               // 0x006c6b58: addiu $a3, $a3, -1
    if (a3 <= 0) goto label_0x6c6bbc;                           // 0x006c6b5c: blez $a3, 0x6c6bbc
    a1 = a1 + 0x20;                                             // 0x006c6b60: addiu $a1, $a1, 0x20
    a2 = a2 + 0x20;                                             // 0x006c6b64: addiu $a2, $a2, 0x20
    a0 = a0 + 0x20;                                             // 0x006c6b68: addiu $a0, $a0, 0x20
label_0x6c6b6c:
    t0 = *(int64_t*)(a1);                                       // 0x006c6b6c: ld $t0, 0($a1)
    v1 = *(int64_t*)(a2);                                       // 0x006c6b70: ld $v1, 0($a2)
    v0 = t0 - v1;  // 64-bit                                    // 0x006c6b74: dsubu $v0, $t0, $v1
    v0 = v0 - t1;  // 64-bit                                    // 0x006c6b78: dsubu $v0, $v0, $t1
    if (t0 == v1) goto label_0x6c6b88;                          // 0x006c6b7c: beq $t0, $v1, 0x6c6b88
    *(uint64_t*)(a0) = v0;                                      // 0x006c6b80: sd $v0, 0($a0)
    t1 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x006c6b84: sltu $t1, $t0, $v1
label_0x6c6b88:
    a3 = a3 + -1;                                               // 0x006c6b88: addiu $a3, $a3, -1
    if (a3 <= 0) goto label_0x6c6bbc;                           // 0x006c6b8c: blez $a3, 0x6c6bbc
    /* nop */                                                   // 0x006c6b90: nop 
    t0 = *(int64_t*)((a1) + 8);                                 // 0x006c6b94: ld $t0, 8($a1)
    v1 = *(int64_t*)((a2) + 8);                                 // 0x006c6b98: ld $v1, 8($a2)
    v0 = t0 - v1;  // 64-bit                                    // 0x006c6b9c: dsubu $v0, $t0, $v1
    v0 = v0 - t1;  // 64-bit                                    // 0x006c6ba0: dsubu $v0, $v0, $t1
    if (t0 == v1) goto label_0x6c6bb0;                          // 0x006c6ba4: beq $t0, $v1, 0x6c6bb0
    *(uint64_t*)((a0) + 8) = v0;                                // 0x006c6ba8: sd $v0, 8($a0)
    t1 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x006c6bac: sltu $t1, $t0, $v1
label_0x6c6bb0:
    a3 = a3 + -1;                                               // 0x006c6bb0: addiu $a3, $a3, -1
    if (a3 > 0) { t0 = *(int64_t*)((a1) + 0x10); goto label_0x6c6b18; }  // 0x006c6bb4: bgtzl $a3, 0x6c6b18
    /* (delay slot executed only when the branch above is taken) */  // 0x006c6bb8: ld $t0, 0x10($a1)
label_0x6c6bbc:
    return;                                                     // 0x006c6bbc: jr $ra
    v0 = t1;                                                    // 0x006c6bc0: move $v0, $t1
}