void func_005bd930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bd930: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bd934: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bd938: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005bd93c: move $s0, $a0
    func_0019d230();  // 19d230                                 // 0x005bd940: jal 0x19d230
    a0 = a0 & 0xffff;                                           // 0x005bd944: andi $a0, $a0, 0xffff
    v1 = 0xffff << 16;                                          // 0x005bd948: lui $v1, 0xffff
    v1 = s0 & v1;                                               // 0x005bd94c: and $v1, $s0, $v1
    a0 = (unsigned)v1 >> 0x10;                                  // 0x005bd950: srl $a0, $v1, 0x10
    if (a0 == 0) goto label_0x5bd964;                           // 0x005bd954: beqz $a0, 0x5bd964
    /* nop */                                                   // 0x005bd958: nop 
    func_0019d390();  // 19d390                                 // 0x005bd95c: jal 0x19d390
    /* nop */                                                   // 0x005bd960: nop 
label_0x5bd964:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bd964: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bd968: lq $s0, 0($sp)
    return;                                                     // 0x005bd96c: jr $ra
    sp = sp + 0x20;                                             // 0x005bd970: addiu $sp, $sp, 0x20
}