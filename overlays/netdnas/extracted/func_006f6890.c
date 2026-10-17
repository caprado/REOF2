void func_006f6890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)(a2);                                       // 0x006f6890: lw $v0, 0($a2)
    if (a1 == v0) goto label_0x6f68f0;                          // 0x006f6894: beq $a1, $v0, 0x6f68f0
    /* nop */                                                   // 0x006f6898: nop 
    v0 = *(int32_t*)(a0);                                       // 0x006f689c: lw $v0, 0($a0)
    if (a1 != v0) { v1 = *(int32_t*)((a1) + 0x10); goto label_0x6f68b4; }  // 0x006f68a0: bnel $a1, $v0, 0x6f68b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f68a4: lw $v1, 0x10($a1)
    v0 = *(int32_t*)((a1) + 0xc);                               // 0x006f68a8: lw $v0, 0xc($a1)
    *(uint32_t*)(a0) = v0;                                      // 0x006f68ac: sw $v0, 0($a0)
    v1 = *(int32_t*)((a1) + 0x10);                              // 0x006f68b0: lw $v1, 0x10($a1)
label_0x6f68b4:
    if (v1 == 0) { v1 = *(int32_t*)((a1) + 0xc); goto label_0x6f68c8; }  // 0x006f68b4: beqzl $v1, 0x6f68c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f68b8: lw $v1, 0xc($a1)
    v0 = *(int32_t*)((a1) + 0xc);                               // 0x006f68bc: lw $v0, 0xc($a1)
    *(uint32_t*)((v1) + 0xc) = v0;                              // 0x006f68c0: sw $v0, 0xc($v1)
    v1 = *(int32_t*)((a1) + 0xc);                               // 0x006f68c4: lw $v1, 0xc($a1)
label_0x6f68c8:
    if (v1 == 0) { v0 = *(int32_t*)(a2); goto label_0x6f68dc; } // 0x006f68c8: beqzl $v1, 0x6f68dc
    /* (delay slot executed only when the branch above is taken) */  // 0x006f68cc: lw $v0, 0($a2)
    v0 = *(int32_t*)((a1) + 0x10);                              // 0x006f68d0: lw $v0, 0x10($a1)
    *(uint32_t*)((v1) + 0x10) = v0;                             // 0x006f68d4: sw $v0, 0x10($v1)
    v0 = *(int32_t*)(a2);                                       // 0x006f68d8: lw $v0, 0($a2)
label_0x6f68dc:
    *(uint32_t*)((v0) + 0xc) = a1;                              // 0x006f68dc: sw $a1, 0xc($v0)
    v1 = *(int32_t*)(a2);                                       // 0x006f68e0: lw $v1, 0($a2)
    *(uint32_t*)((a1) + 0xc) = 0;                               // 0x006f68e4: sw $zero, 0xc($a1)
    *(uint32_t*)((a1) + 0x10) = v1;                             // 0x006f68e8: sw $v1, 0x10($a1)
    *(uint32_t*)(a2) = a1;                                      // 0x006f68ec: sw $a1, 0($a2)
label_0x6f68f0:
    return;                                                     // 0x006f68f0: jr $ra
}