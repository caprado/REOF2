void func_006f8060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f8060: addiu $sp, $sp, -0x20
    at = 0x31 << 16;                                            // 0x006f8064: lui $at, 0x31
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f8068: sd $ra, 0x10($sp)
    v0 = 6;                                                     // 0x006f806c: addiu $v0, $zero, 6
    *(vec128_t*)(sp) = s0;                                      // 0x006f8070: sq $s0, 0($sp)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x006f8074: lhu $v1, 0x37bc($at)
    if (v1 == v0) goto label_0x6f8088;                          // 0x006f8078: beq $v1, $v0, 0x6f8088
    s0 = a0;                                                    // 0x006f807c: move $s0, $a0
    goto label_0x6f8098;                                        // 0x006f8080: b 0x6f8098
    a0 = s0;                                                    // 0x006f8084: move $a0, $s0
label_0x6f8088:
    a0 = 0x75 << 16;                                            // 0x006f8088: lui $a0, 0x75
    func_005aae20();  // 5aae20                                 // 0x006f808c: jal 0x5aae20
    a0 = 0x0074ed10;  // a0 + -0x12f0                           // 0x006f8090: addiu $a0, $a0, -0x12f0
    a0 = s0;                                                    // 0x006f8094: move $a0, $s0
label_0x6f8098:
    func_00545800();  // 545800                                 // 0x006f8098: jal 0x545800
    /* nop */                                                   // 0x006f809c: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f80a0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f80a4: lq $s0, 0($sp)
    return;                                                     // 0x006f80a8: jr $ra
    sp = sp + 0x20;                                             // 0x006f80ac: addiu $sp, $sp, 0x20
}