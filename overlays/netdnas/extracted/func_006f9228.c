void func_006f9228() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f9228: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006f922c: sd $ra, 0($sp)
    if (a0 == 0) goto label_0x6f924c;                           // 0x006f9230: beqz $a0, 0x6f924c
    v0 = 0;                                                     // 0x006f9234: move $v0, $zero
    v0 = *(int32_t*)(a0);                                       // 0x006f9238: lw $v0, 0($a0)
    if (v0 <= 0) goto label_0x6f924c;                           // 0x006f923c: blez $v0, 0x6f924c
    v0 = 0;                                                     // 0x006f9240: move $v0, $zero
    func_006f8fc0();  // 6f8fc0                                 // 0x006f9244: jal 0x6f8fc0
    a1 = 0;                                                     // 0x006f9248: move $a1, $zero
label_0x6f924c:
    ra = *(int64_t*)(sp);                                       // 0x006f924c: ld $ra, 0($sp)
    return;                                                     // 0x006f9250: jr $ra
    sp = sp + 0x10;                                             // 0x006f9254: addiu $sp, $sp, 0x10
}