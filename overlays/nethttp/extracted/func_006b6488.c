void func_006b6488() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0 + 0x10;                                             // 0x006b6488: addiu $a2, $a0, 0x10
    /* nop */                                                   // 0x006b648c: nop 
label_0x6b6490:
    v0 = *(uint8_t*)(a0);                                       // 0x006b6490: lbu $v0, 0($a0)
    v0 = (unsigned)v0 >> 4;                                     // 0x006b6494: srl $v0, $v0, 4
    v1 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b6498: sltiu $v1, $v0, 0xa
    if (v1 == 0) { v0 = v0 + 0x57; goto label_0x6b64a8; }       // 0x006b649c: beqzl $v1, 0x6b64a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b64a0: addiu $v0, $v0, 0x57
    v0 = v0 + 0x30;                                             // 0x006b64a4: addiu $v0, $v0, 0x30
label_0x6b64a8:
    *(uint8_t*)(a1) = v0;                                       // 0x006b64a8: sb $v0, 0($a1)
    v0 = *(uint8_t*)(a0);                                       // 0x006b64ac: lbu $v0, 0($a0)
    v0 = v0 & 0xf;                                              // 0x006b64b0: andi $v0, $v0, 0xf
    v1 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b64b4: sltiu $v1, $v0, 0xa
    if (v1 == 0) { v0 = v0 + 0x57; goto label_0x6b64c4; }       // 0x006b64b8: beqzl $v1, 0x6b64c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b64bc: addiu $v0, $v0, 0x57
    v0 = v0 + 0x30;                                             // 0x006b64c0: addiu $v0, $v0, 0x30
label_0x6b64c4:
    *(uint8_t*)((a1) + 1) = v0;                                 // 0x006b64c4: sb $v0, 1($a1)
    a0 = a0 + 1;                                                // 0x006b64c8: addiu $a0, $a0, 1
    v0 = ((unsigned)a0 < (unsigned)a2) ? 1 : 0;                 // 0x006b64cc: sltu $v0, $a0, $a2
    if (v0 != 0) goto label_0x6b6490;                           // 0x006b64d0: bnez $v0, 0x6b6490
    a1 = a1 + 2;                                                // 0x006b64d4: addiu $a1, $a1, 2
    return;                                                     // 0x006b64d8: jr $ra
}