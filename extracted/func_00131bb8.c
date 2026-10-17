void func_00131bb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00131bb8: addiu $sp, $sp, -0x10
    if (a0 != 0) goto label_0x131bd8;                           // 0x00131bbc: bnez $a0, 0x131bd8
    *(uint64_t*)(sp) = ra;                                      // 0x00131bc0: sd $ra, 0($sp)
    a0 = 0x22 << 16;                                            // 0x00131bc4: lui $a0, 0x22
    func_00127d90();  // 127d90                                 // 0x00131bc8: jal 0x127d90
    a0 = 0x002237c8;  // a0 + 0x37c8                            // 0x00131bcc: addiu $a0, $a0, 0x37c8
    goto label_0x131bdc;                                        // 0x00131bd0: b 0x131bdc
    v0 = -1;                                                    // 0x00131bd4: addiu $v0, $zero, -1
label_0x131bd8:
    v0 = *(int8_t*)((a0) + 1);                                  // 0x00131bd8: lb $v0, 1($a0)
label_0x131bdc:
    ra = *(int64_t*)(sp);                                       // 0x00131bdc: ld $ra, 0($sp)
    return;                                                     // 0x00131be0: jr $ra
    sp = sp + 0x10;                                             // 0x00131be4: addiu $sp, $sp, 0x10
}