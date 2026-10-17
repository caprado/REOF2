void func_00601810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00601810: addiu $sp, $sp, -0x10
    v1 = 0x2b;                                                  // 0x00601814: addiu $v1, $zero, 0x2b
    *(uint64_t*)(sp) = ra;                                      // 0x00601818: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x54b);                             // 0x0060181c: lbu $a1, 0x54b($a0)
    if (a1 != v1) goto label_0x601850;                          // 0x00601820: bne $a1, $v1, 0x601850
    /* nop */                                                   // 0x00601824: nop 
    a1 = *(uint8_t*)((a0) + 9);                                 // 0x00601828: lbu $a1, 9($a0)
    v1 = 0x6d;                                                  // 0x0060182c: addiu $v1, $zero, 0x6d
    if (a1 != v1) goto label_0x601850;                          // 0x00601830: bne $a1, $v1, 0x601850
    v1 = 1;                                                     // 0x00601834: addiu $v1, $zero, 1
    v0 = 0xe0;                                                  // 0x00601838: addiu $v0, $zero, 0xe0
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x0060183c: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00601840: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00601844: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00601848: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x0060184c: sb $zero, 0xb($a0)
label_0x601850:
    ra = *(int64_t*)(sp);                                       // 0x00601850: ld $ra, 0($sp)
    return;                                                     // 0x00601854: jr $ra
    sp = sp + 0x10;                                             // 0x00601858: addiu $sp, $sp, 0x10
}