void func_007d6240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d6240: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007d6244: sd $ra, 0($sp)
    func_007d60c0();  // 7d60c0                                 // 0x007d6248: jal 0x7d60c0
    /* nop */                                                   // 0x007d624c: nop 
    if (v0 != 0) goto label_0x7d6260;                           // 0x007d6250: bnez $v0, 0x7d6260
    /* nop */                                                   // 0x007d6254: nop 
    goto label_0x7d627c;                                        // 0x007d6258: b 0x7d627c
    v0 = 0;                                                     // 0x007d625c: move $v0, $zero
label_0x7d6260:
    a0 = *(int32_t*)(v0);                                       // 0x007d6260: lw $a0, 0($v0)
    if (a0 >= 0) goto label_0x7d6274;                           // 0x007d6264: bgez $a0, 0x7d6274
    v1 = a0 >> 2;                                               // 0x007d6268: sra $v1, $a0, 2
    v1 = a0 + 3;                                                // 0x007d626c: addiu $v1, $a0, 3
    v1 = v1 >> 2;                                               // 0x007d6270: sra $v1, $v1, 2
label_0x7d6274:
    v1 = v1 << 2;                                               // 0x007d6274: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007d6278: addu $v0, $v0, $v1
label_0x7d627c:
    ra = *(int64_t*)(sp);                                       // 0x007d627c: ld $ra, 0($sp)
    return;                                                     // 0x007d6280: jr $ra
    sp = sp + 0x10;                                             // 0x007d6284: addiu $sp, $sp, 0x10
}