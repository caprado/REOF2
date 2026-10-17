void func_00709800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00709800: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x00709804: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x00709808: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 9);                                 // 0x0070980c: lbu $a1, 9($a0)
    if (a1 == v1) goto label_0x70984c;                          // 0x00709810: beq $a1, $v1, 0x70984c
    /* nop */                                                   // 0x00709814: nop 
    if (a1 == 0) goto label_0x709828;                           // 0x00709818: beqz $a1, 0x709828
    v1 = a1 + 1;                                                // 0x0070981c: addiu $v1, $a1, 1
    goto label_0x70985c;                                        // 0x00709820: b 0x70985c
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x00709824: sb $zero, 1($a0)
label_0x709828:
    v0 = 0x3f80 << 16;                                          // 0x00709828: lui $v0, 0x3f80
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x0070982c: sb $v1, 9($a0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00709830: mtc1 $zero, $f12
    *(uint32_t*)((a0) + 0xbc) = v0;                             // 0x00709834: sw $v0, 0xbc($a0)
    a1 = 0;                                                     // 0x00709838: move $a1, $zero
    func_00709c60();  // 709c60                                 // 0x0070983c: jal 0x709c60
    *(uint32_t*)((a0) + 0xb4) = v0;                             // 0x00709840: sw $v0, 0xb4($a0)
    goto label_0x709860;                                        // 0x00709844: b 0x709860
    ra = *(int64_t*)(sp);                                       // 0x00709848: ld $ra, 0($sp)
label_0x70984c:
    v0 = 0x3f80 << 16;                                          // 0x0070984c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00709850: mtc1 $v0, $f12
    func_00709e40();  // 709e40                                 // 0x00709854: jal 0x709e40
    /* nop */                                                   // 0x00709858: nop 
label_0x70985c:
    ra = *(int64_t*)(sp);                                       // 0x0070985c: ld $ra, 0($sp)
label_0x709860:
    return;                                                     // 0x00709860: jr $ra
    sp = sp + 0x10;                                             // 0x00709864: addiu $sp, $sp, 0x10
}