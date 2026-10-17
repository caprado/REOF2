void func_0065d100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0065d100: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0065d104: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065d108: sq $s0, 0($sp)
    func_001afb50();  // 1afb50                                 // 0x0065d10c: jal 0x1afb50
    s0 = a0;                                                    // 0x0065d110: move $s0, $a0
    if (v0 == 0) goto label_0x65d128;                           // 0x0065d114: beqz $v0, 0x65d128
    /* nop */                                                   // 0x0065d118: nop 
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x0065d11c: lbu $a0, 2($s0)
    func_005c54f0();  // 5c54f0                                 // 0x0065d120: jal 0x5c54f0
    a1 = s0 + 4;                                                // 0x0065d124: addiu $a1, $s0, 4
label_0x65d128:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0065d128: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065d12c: lq $s0, 0($sp)
    return;                                                     // 0x0065d130: jr $ra
    sp = sp + 0x20;                                             // 0x0065d134: addiu $sp, $sp, 0x20
}