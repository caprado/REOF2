void func_005a6280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a6280: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005a6284: sd $ra, 0($sp)
    v1 = *(int8_t*)((a0) + 0xf);                                // 0x005a6288: lb $v1, 0xf($a0)
    if (v1 == 0) goto label_0x5a629c;                           // 0x005a628c: beqz $v1, 0x5a629c
    /* nop */                                                   // 0x005a6290: nop 
    goto label_0x5a62a8;                                        // 0x005a6294: b 0x5a62a8
    ra = *(int64_t*)(sp);                                       // 0x005a6298: ld $ra, 0($sp)
label_0x5a629c:
    func_005a62b0();  // 5a62b0                                 // 0x005a629c: jal 0x5a62b0
    /* nop */                                                   // 0x005a62a0: nop 
    ra = *(int64_t*)(sp);                                       // 0x005a62a4: ld $ra, 0($sp)
label_0x5a62a8:
    return;                                                     // 0x005a62a8: jr $ra
    sp = sp + 0x10;                                             // 0x005a62ac: addiu $sp, $sp, 0x10
}