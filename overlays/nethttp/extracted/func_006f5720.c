void func_006f5720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f5720: addiu $sp, $sp, -0x10
    a0 = a0 + 1;                                                // 0x006f5724: addiu $a0, $a0, 1
    a0 = ((unsigned)a0 < (unsigned)2) ? 1 : 0;                  // 0x006f5728: sltiu $a0, $a0, 2
    if (a0 == 0) goto label_0x6f574c;                           // 0x006f572c: beqz $a0, 0x6f574c
    *(uint64_t*)(sp) = ra;                                      // 0x006f5730: sd $ra, 0($sp)
    func_001ca4f0();  // 1ca4f0                                 // 0x006f5734: jal 0x1ca4f0
    /* nop */                                                   // 0x006f5738: nop 
    func_006f5760();  // 6f5760                                 // 0x006f573c: jal 0x6f5760
    a0 = *(int32_t*)(v0);                                       // 0x006f5740: lw $a0, 0($v0)
    goto label_0x6f5754;                                        // 0x006f5744: b 0x6f5754
    ra = *(int64_t*)(sp);                                       // 0x006f5748: ld $ra, 0($sp)
label_0x6f574c:
    v0 = 0;                                                     // 0x006f574c: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006f5750: ld $ra, 0($sp)
label_0x6f5754:
    return;                                                     // 0x006f5754: jr $ra
    sp = sp + 0x10;                                             // 0x006f5758: addiu $sp, $sp, 0x10
}