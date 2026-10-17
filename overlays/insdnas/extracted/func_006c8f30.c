void func_006c8f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x6c8f40;                                        // 0x006c8f30: b 0x6c8f40
    v1 = *(int8_t*)(a0);                                        // 0x006c8f34: lb $v1, 0($a0)
label_0x6c8f38:
    a1 = a1 + 1;                                                // 0x006c8f38: addiu $a1, $a1, 1
    v1 = *(int8_t*)(a0);                                        // 0x006c8f3c: lb $v1, 0($a0)
label_0x6c8f40:
    if (v1 == 0) { v1 = *(uint8_t*)(a0); goto label_0x6c8f60; } // 0x006c8f40: beqzl $v1, 0x6c8f60
    /* (delay slot executed only when the branch above is taken) */  // 0x006c8f44: lbu $v1, 0($a0)
    v0 = *(int8_t*)(a1);                                        // 0x006c8f48: lb $v0, 0($a1)
    /* nop */                                                   // 0x006c8f4c: nop 
    /* nop */                                                   // 0x006c8f50: nop 
    if (v1 == v0) { a0 = a0 + 1; goto label_0x6c8f38; }         // 0x006c8f54: beql $v1, $v0, 0x6c8f38
    /* (delay slot executed only when the branch above is taken) */  // 0x006c8f58: addiu $a0, $a0, 1
    v1 = *(uint8_t*)(a0);                                       // 0x006c8f5c: lbu $v1, 0($a0)
label_0x6c8f60:
    v0 = *(uint8_t*)(a1);                                       // 0x006c8f60: lbu $v0, 0($a1)
    return;                                                     // 0x006c8f64: jr $ra
    v0 = v1 - v0;                                               // 0x006c8f68: subu $v0, $v1, $v0
}