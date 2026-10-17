void func_0010b4dc() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (v1 == 0) goto label_0x10b4c8;                           // 0x0010b4dc: beqz $v1, 0x10b4c8
    a3 = 0;                                                     // 0x0010b4e0: move $a3, $zero
    v0 = *(int8_t*)(a0);                                        // 0x0010b4e4: lb $v0, 0($a0)
    if (v1 != v0) { a0 = a0 + 1; goto label_0x10b520; }         // 0x0010b4e8: bnel $v1, $v0, 0x10b520
    /* (delay slot executed only when the branch above is taken) */  // 0x0010b4ec: addiu $a0, $a0, 1
    a3 = a3 + 1;                                                // 0x0010b4f0: addiu $a3, $a3, 1
    /* nop */                                                   // 0x0010b4f4: nop 
label_0x10b4f8:
    v0 = a1 + a3;                                               // 0x0010b4f8: addu $v0, $a1, $a3
    v1 = *(int8_t*)(v0);                                        // 0x0010b4fc: lb $v1, 0($v0)
    if (v1 == 0) goto label_0x10b4c8;                           // 0x0010b500: beqz $v1, 0x10b4c8
    a2 = a0 + a3;                                               // 0x0010b504: addu $a2, $a0, $a3
    v0 = *(int8_t*)(a2);                                        // 0x0010b508: lb $v0, 0($a2)
    /* nop */                                                   // 0x0010b50c: nop 
    /* nop */                                                   // 0x0010b510: nop 
    if (v1 == v0) { a3 = a3 + 1; goto label_0x10b4f8; }         // 0x0010b514: beql $v1, $v0, 0x10b4f8
    /* (delay slot executed only when the branch above is taken) */  // 0x0010b518: addiu $a3, $a3, 1
    a0 = a0 + 1;                                                // 0x0010b51c: addiu $a0, $a0, 1
label_0x10b520:
    v0 = *(int8_t*)(a0);                                        // 0x0010b520: lb $v0, 0($a0)
    if (v0 != 0) { v1 = *(int8_t*)(a1); goto label_0x10b4d0; }  // 0x0010b524: bnezl $v0, 0x10b4d0
    /* (delay slot executed only when the branch above is taken) */  // 0x0010b528: lb $v1, 0($a1)
    return;                                                     // 0x0010b52c: jr $ra
    v0 = 0;                                                     // 0x0010b530: move $v0, $zero
}