void func_006ba7d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = ((unsigned)a2 < (unsigned)0x21) ? 1 : 0;               // 0x006ba7d0: sltiu $v0, $a2, 0x21
    if (v0 == 0) goto label_0x6ba810;                           // 0x006ba7d4: beqz $v0, 0x6ba810
    t0 = a0;                                                    // 0x006ba7d8: move $t0, $a0
    v1 = *(int32_t*)((a1) + 8);                                 // 0x006ba7dc: lw $v1, 8($a1)
    v0 = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x006ba7e0: sltiu $v0, $v1, 8
    if (v0 == 0) goto label_0x6ba810;                           // 0x006ba7e4: beqz $v0, 0x6ba810
    /* nop */                                                   // 0x006ba7e8: nop 
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006ba7ec: lw $v0, 4($a1)
    v0 = v0 << 3;                                               // 0x006ba7f0: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x006ba7f4: subu $v0, $v0, $v1
    v0 = ((unsigned)a2 < (unsigned)v0) ? 1 : 0;                 // 0x006ba7f8: sltu $v0, $a2, $v0
    if (v0 != 0) goto label_0x6ba810;                           // 0x006ba7fc: bnez $v0, 0x6ba810
    a3 = 0;                                                     // 0x006ba800: move $a3, $zero
    goto label_0x6ba834;                                        // 0x006ba804: b 0x6ba834
    *(uint32_t*)(t0) = 0;                                       // 0x006ba808: sw $zero, 0($t0)
    /* nop */                                                   // 0x006ba80c: nop 
label_0x6ba810:
    return;                                                     // 0x006ba810: jr $ra
    v0 = 0x801;                                                 // 0x006ba814: addiu $v0, $zero, 0x801
label_0x6ba818:
    v1 = *(int32_t*)(t0);                                       // 0x006ba818: lw $v1, 0($t0)
    v0 = v0 + a3;                                               // 0x006ba81c: addu $v0, $v0, $a3
    a3 = a3 + 1;                                                // 0x006ba820: addiu $a3, $a3, 1
    a0 = *(uint8_t*)(v0);                                       // 0x006ba824: lbu $a0, 0($v0)
    v1 = v1 << 8;                                               // 0x006ba828: sll $v1, $v1, 8
    v1 = v1 | a0;                                               // 0x006ba82c: or $v1, $v1, $a0
    *(uint32_t*)(t0) = v1;                                      // 0x006ba830: sw $v1, 0($t0)
label_0x6ba834:
    v1 = *(int32_t*)((a1) + 4);                                 // 0x006ba834: lw $v1, 4($a1)
    v0 = ((unsigned)a3 < (unsigned)v1) ? 1 : 0;                 // 0x006ba838: sltu $v0, $a3, $v1
    if (v0 != 0) { v0 = *(int32_t*)(a1); goto label_0x6ba818; } // 0x006ba83c: bnezl $v0, 0x6ba818
    /* (delay slot executed only when the branch above is taken) */  // 0x006ba840: lw $v0, 0($a1)
    a0 = *(int32_t*)((a1) + 8);                                 // 0x006ba844: lw $a0, 8($a1)
    if (a0 == 0) goto label_0x6ba864;                           // 0x006ba848: beqz $a0, 0x6ba864
    v0 = -1;                                                    // 0x006ba84c: addiu $v0, $zero, -1
    v1 = *(int32_t*)(t0);                                       // 0x006ba850: lw $v1, 0($t0)
    v0 = v0 << a0;                                              // 0x006ba854: sllv $v0, $v0, $a0
    v1 = v1 & v0;                                               // 0x006ba858: and $v1, $v1, $v0
    *(uint32_t*)(t0) = v1;                                      // 0x006ba85c: sw $v1, 0($t0)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x006ba860: lw $v1, 4($a1)
label_0x6ba864:
    v1 = v1 << 3;                                               // 0x006ba864: sll $v1, $v1, 3
    v0 = ((unsigned)v1 < (unsigned)a2) ? 1 : 0;                 // 0x006ba868: sltu $v0, $v1, $a2
    if (v0 == 0) goto label_0x6ba880;                           // 0x006ba86c: beqz $v0, 0x6ba880
    v0 = *(int32_t*)(t0);                                       // 0x006ba870: lw $v0, 0($t0)
    v1 = a2 - v1;                                               // 0x006ba874: subu $v1, $a2, $v1
    goto label_0x6ba888;                                        // 0x006ba878: b 0x6ba888
    v0 = v0 << v1;                                              // 0x006ba87c: sllv $v0, $v0, $v1
label_0x6ba880:
    v1 = v1 - a2;                                               // 0x006ba880: subu $v1, $v1, $a2
    v0 = (unsigned)v0 >> v1;                                    // 0x006ba884: srlv $v0, $v0, $v1
label_0x6ba888:
    *(uint32_t*)(t0) = v0;                                      // 0x006ba888: sw $v0, 0($t0)
    return;                                                     // 0x006ba88c: jr $ra
    v0 = 0;                                                     // 0x006ba890: move $v0, $zero
}