void func_007039b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007039b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007039b4: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x007039b8: lw $v1, 0xbb8($a0)
    v1 = v1 | 0x4000;                                           // 0x007039bc: ori $v1, $v1, 0x4000
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x007039c0: sw $v1, 0xbb8($a0)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x007039c4: lhu $v1, 0x546($a0)
    v1 = v1 & 0xfffe;                                           // 0x007039c8: andi $v1, $v1, 0xfffe
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x007039cc: sh $v1, 0x546($a0)
    v1 = *(int8_t*)((a0) + 0xfe8);                              // 0x007039d0: lb $v1, 0xfe8($a0)
    if (v1 != 0) goto label_0x7039ec;                           // 0x007039d4: bnez $v1, 0x7039ec
    /* nop */                                                   // 0x007039d8: nop 
    func_00703840();  // 703840                                 // 0x007039dc: jal 0x703840
    /* nop */                                                   // 0x007039e0: nop 
    func_00703a60();  // 703a60                                 // 0x007039e4: jal 0x703a60
    /* nop */                                                   // 0x007039e8: nop 
label_0x7039ec:
    ra = *(int64_t*)(sp);                                       // 0x007039ec: ld $ra, 0($sp)
    return;                                                     // 0x007039f0: jr $ra
    sp = sp + 0x10;                                             // 0x007039f4: addiu $sp, $sp, 0x10
}