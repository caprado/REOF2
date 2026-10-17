void func_006c6d28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a3 > 0) goto label_0x6c6d8c;                            // 0x006c6d28: bgtz $a3, 0x6c6d8c
    t1 = 0;                                                     // 0x006c6d2c: move $t1, $zero
    return;                                                     // 0x006c6d30: jr $ra
    v0 = 0;                                                     // 0x006c6d34: move $v0, $zero
label_0x6c6d38:
    v1 = *(int64_t*)((a2) + 0x10);                              // 0x006c6d38: ld $v1, 0x10($a2)
    v0 = t0 - v1;  // 64-bit                                    // 0x006c6d3c: dsubu $v0, $t0, $v1
    v0 = v0 - t1;  // 64-bit                                    // 0x006c6d40: dsubu $v0, $v0, $t1
    if (t0 == v1) goto label_0x6c6d50;                          // 0x006c6d44: beq $t0, $v1, 0x6c6d50
    *(uint64_t*)((a0) + 0x10) = v0;                             // 0x006c6d48: sd $v0, 0x10($a0)
    t1 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x006c6d4c: sltu $t1, $t0, $v1
label_0x6c6d50:
    a3 = a3 + -1;                                               // 0x006c6d50: addiu $a3, $a3, -1
    if (a3 <= 0) goto label_0x6c6ddc;                           // 0x006c6d54: blez $a3, 0x6c6ddc
    /* nop */                                                   // 0x006c6d58: nop 
    t0 = *(int64_t*)((a1) + 0x18);                              // 0x006c6d5c: ld $t0, 0x18($a1)
    v1 = *(int64_t*)((a2) + 0x18);                              // 0x006c6d60: ld $v1, 0x18($a2)
    v0 = t0 - v1;  // 64-bit                                    // 0x006c6d64: dsubu $v0, $t0, $v1
    v0 = v0 - t1;  // 64-bit                                    // 0x006c6d68: dsubu $v0, $v0, $t1
    if (t0 == v1) goto label_0x6c6d78;                          // 0x006c6d6c: beq $t0, $v1, 0x6c6d78
    *(uint64_t*)((a0) + 0x18) = v0;                             // 0x006c6d70: sd $v0, 0x18($a0)
    t1 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x006c6d74: sltu $t1, $t0, $v1
label_0x6c6d78:
    a3 = a3 + -1;                                               // 0x006c6d78: addiu $a3, $a3, -1
    if (a3 <= 0) goto label_0x6c6ddc;                           // 0x006c6d7c: blez $a3, 0x6c6ddc
    a1 = a1 + 0x20;                                             // 0x006c6d80: addiu $a1, $a1, 0x20
    a2 = a2 + 0x20;                                             // 0x006c6d84: addiu $a2, $a2, 0x20
    a0 = a0 + 0x20;                                             // 0x006c6d88: addiu $a0, $a0, 0x20
label_0x6c6d8c:
    t0 = *(int64_t*)(a1);                                       // 0x006c6d8c: ld $t0, 0($a1)
    v1 = *(int64_t*)(a2);                                       // 0x006c6d90: ld $v1, 0($a2)
    v0 = t0 - v1;  // 64-bit                                    // 0x006c6d94: dsubu $v0, $t0, $v1
    v0 = v0 - t1;  // 64-bit                                    // 0x006c6d98: dsubu $v0, $v0, $t1
    if (t0 == v1) goto label_0x6c6da8;                          // 0x006c6d9c: beq $t0, $v1, 0x6c6da8
    *(uint64_t*)(a0) = v0;                                      // 0x006c6da0: sd $v0, 0($a0)
    t1 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x006c6da4: sltu $t1, $t0, $v1
label_0x6c6da8:
    a3 = a3 + -1;                                               // 0x006c6da8: addiu $a3, $a3, -1
    if (a3 <= 0) goto label_0x6c6ddc;                           // 0x006c6dac: blez $a3, 0x6c6ddc
    /* nop */                                                   // 0x006c6db0: nop 
    t0 = *(int64_t*)((a1) + 8);                                 // 0x006c6db4: ld $t0, 8($a1)
    v1 = *(int64_t*)((a2) + 8);                                 // 0x006c6db8: ld $v1, 8($a2)
    v0 = t0 - v1;  // 64-bit                                    // 0x006c6dbc: dsubu $v0, $t0, $v1
    v0 = v0 - t1;  // 64-bit                                    // 0x006c6dc0: dsubu $v0, $v0, $t1
    if (t0 == v1) goto label_0x6c6dd0;                          // 0x006c6dc4: beq $t0, $v1, 0x6c6dd0
    *(uint64_t*)((a0) + 8) = v0;                                // 0x006c6dc8: sd $v0, 8($a0)
    t1 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x006c6dcc: sltu $t1, $t0, $v1
label_0x6c6dd0:
    a3 = a3 + -1;                                               // 0x006c6dd0: addiu $a3, $a3, -1
    if (a3 > 0) { t0 = *(int64_t*)((a1) + 0x10); goto label_0x6c6d38; }  // 0x006c6dd4: bgtzl $a3, 0x6c6d38
    /* (delay slot executed only when the branch above is taken) */  // 0x006c6dd8: ld $t0, 0x10($a1)
label_0x6c6ddc:
    return;                                                     // 0x006c6ddc: jr $ra
    v0 = t1;                                                    // 0x006c6de0: move $v0, $t1
}