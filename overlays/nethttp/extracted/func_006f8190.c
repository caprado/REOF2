void func_006f8190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a0;                                                    // 0x006f8190: move $a3, $a0
    v1 = *(int32_t*)(a3);                                       // 0x006f8194: lw $v1, 0($a3)
    if (v1 == 0) goto label_0x6f81b0;                           // 0x006f8198: beqz $v1, 0x6f81b0
    /* nop */                                                   // 0x006f819c: nop 
    if (a1 < 0) goto label_0x6f81b0;                            // 0x006f81a0: bltz $a1, 0x6f81b0
    v0 = (a1 < v1) ? 1 : 0;                                     // 0x006f81a4: slt $v0, $a1, $v1
    if (v0 != 0) { a0 = *(int32_t*)((a3) + 4); goto label_0x6f81b8; }  // 0x006f81a8: bnezl $v0, 0x6f81b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f81ac: lw $a0, 4($a3)
label_0x6f81b0:
    return;                                                     // 0x006f81b0: jr $ra
    v0 = 0;                                                     // 0x006f81b4: move $v0, $zero
label_0x6f81b8:
    v0 = a1 << 2;                                               // 0x006f81b8: sll $v0, $a1, 2
    a2 = v1 + -1;                                               // 0x006f81bc: addiu $a2, $v1, -1
    v0 = v0 + a0;                                               // 0x006f81c0: addu $v0, $v0, $a0
    if (a1 == a2) goto label_0x6f8204;                          // 0x006f81c4: beq $a1, $a2, 0x6f8204
    t0 = *(int32_t*)(v0);                                       // 0x006f81c8: lw $t0, 0($v0)
    v0 = (a1 < a2) ? 1 : 0;                                     // 0x006f81cc: slt $v0, $a1, $a2
    if (v0 == 0) goto label_0x6f8204;                           // 0x006f81d0: beqz $v0, 0x6f8204
    v0 = a1 << 2;                                               // 0x006f81d4: sll $v0, $a1, 2
    goto label_0x6f81ec;                                        // 0x006f81d8: b 0x6f81ec
    v0 = v0 + a0;                                               // 0x006f81dc: addu $v0, $v0, $a0
label_0x6f81e0:
    a0 = *(int32_t*)((a3) + 4);                                 // 0x006f81e0: lw $a0, 4($a3)
    v0 = a1 << 2;                                               // 0x006f81e4: sll $v0, $a1, 2
    v0 = v0 + a0;                                               // 0x006f81e8: addu $v0, $v0, $a0
label_0x6f81ec:
    a1 = a1 + 1;                                                // 0x006f81ec: addiu $a1, $a1, 1
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006f81f0: lw $v1, 4($v0)
    a0 = (a1 < a2) ? 1 : 0;                                     // 0x006f81f4: slt $a0, $a1, $a2
    if (a0 != 0) goto label_0x6f81e0;                           // 0x006f81f8: bnez $a0, 0x6f81e0
    *(uint32_t*)(v0) = v1;                                      // 0x006f81fc: sw $v1, 0($v0)
    v1 = *(int32_t*)(a3);                                       // 0x006f8200: lw $v1, 0($a3)
label_0x6f8204:
    v1 = v1 + -1;                                               // 0x006f8204: addiu $v1, $v1, -1
    v0 = t0;                                                    // 0x006f8208: move $v0, $t0
    return;                                                     // 0x006f820c: jr $ra
    *(uint32_t*)(a3) = v1;                                      // 0x006f8210: sw $v1, 0($a3)
}