void func_00714460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int8_t*)(a0);                                        // 0x00714460: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x71448c;                           // 0x00714464: beqz $v0, 0x71448c
    v1 = a0;                                                    // 0x00714468: move $v1, $a0
    a0 = a0 + 1;                                                // 0x0071446c: addiu $a0, $a0, 1
label_0x714470:
    v0 = *(int8_t*)(a0);                                        // 0x00714470: lb $v0, 0($a0)
    /* nop */                                                   // 0x00714474: nop 
    /* nop */                                                   // 0x00714478: nop 
    /* nop */                                                   // 0x0071447c: nop 
    /* nop */                                                   // 0x00714480: nop 
    if (v0 != 0) { a0 = a0 + 1; goto label_0x714470; }          // 0x00714484: bnezl $v0, 0x714470
    /* (delay slot executed only when the branch above is taken) */  // 0x00714488: addiu $a0, $a0, 1
label_0x71448c:
    return;                                                     // 0x0071448c: jr $ra
    v0 = a0 - v1;                                               // 0x00714490: subu $v0, $a0, $v1
}