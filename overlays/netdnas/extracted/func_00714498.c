void func_00714498() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x7144a8;                                        // 0x00714498: b 0x7144a8
    v1 = *(int8_t*)(a0);                                        // 0x0071449c: lb $v1, 0($a0)
label_0x7144a0:
    a1 = a1 + 1;                                                // 0x007144a0: addiu $a1, $a1, 1
    v1 = *(int8_t*)(a0);                                        // 0x007144a4: lb $v1, 0($a0)
label_0x7144a8:
    if (v1 == 0) { v1 = *(uint8_t*)(a0); goto label_0x7144c8; } // 0x007144a8: beqzl $v1, 0x7144c8
    /* (delay slot executed only when the branch above is taken) */  // 0x007144ac: lbu $v1, 0($a0)
    v0 = *(int8_t*)(a1);                                        // 0x007144b0: lb $v0, 0($a1)
    /* nop */                                                   // 0x007144b4: nop 
    /* nop */                                                   // 0x007144b8: nop 
    if (v1 == v0) { a0 = a0 + 1; goto label_0x7144a0; }         // 0x007144bc: beql $v1, $v0, 0x7144a0
    /* (delay slot executed only when the branch above is taken) */  // 0x007144c0: addiu $a0, $a0, 1
    v1 = *(uint8_t*)(a0);                                       // 0x007144c4: lbu $v1, 0($a0)
label_0x7144c8:
    v0 = *(uint8_t*)(a1);                                       // 0x007144c8: lbu $v0, 0($a1)
    return;                                                     // 0x007144cc: jr $ra
    v0 = v1 - v0;                                               // 0x007144d0: subu $v0, $v1, $v0
}