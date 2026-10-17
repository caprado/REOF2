void func_005cd460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cd460: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cd464: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cd468: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x005cd46c: move $s0, $a1
    func_005ce760();  // 5ce760                                 // 0x005cd470: jal 0x5ce760
    a1 = 0;                                                     // 0x005cd474: move $a1, $zero
    if (v0 == 0) goto label_0x5cd48c;                           // 0x005cd478: beqz $v0, 0x5cd48c
    /* nop */                                                   // 0x005cd47c: nop 
    v0 = 2;                                                     // 0x005cd480: addiu $v0, $zero, 2
    *(uint8_t*)(s0) = v0;                                       // 0x005cd484: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cd488: sb $zero, 1($s0)
label_0x5cd48c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cd48c: ld $ra, 0x10($sp)
    v0 = -1;                                                    // 0x005cd490: addiu $v0, $zero, -1
    s0 = *(vec128_t*)(sp);                                      // 0x005cd494: lq $s0, 0($sp)
    return;                                                     // 0x005cd498: jr $ra
    sp = sp + 0x20;                                             // 0x005cd49c: addiu $sp, $sp, 0x20
}