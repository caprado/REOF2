void func_0013b980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0013b980: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0013b984: sd $ra, 0($sp)
    func_0013b8f8();  // 13b8f8                                 // 0x0013b988: jal 0x13b8f8
    /* nop */                                                   // 0x0013b98c: nop 
    v1 = 0xffff << 16;                                          // 0x0013b990: lui $v1, 0xffff
    v1 = (uint64_t)v1 >> 0x20;                                  // 0x0013b994: dsrl32 $v1, $v1, 0
    ra = *(int64_t*)(sp);                                       // 0x0013b998: ld $ra, 0($sp)
    v0 = v0 & v1;                                               // 0x0013b99c: and $v0, $v0, $v1
    v0 = (int64_t)v0 << 0x20;                                   // 0x0013b9a0: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0013b9a4: dsra32 $v0, $v0, 0
    return;                                                     // 0x0013b9a8: jr $ra
    sp = sp + 0x10;                                             // 0x0013b9ac: addiu $sp, $sp, 0x10
}