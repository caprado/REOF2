void func_007d62d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d62d0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007d62d4: sd $ra, 0($sp)
    func_007d5fe0();  // 7d5fe0                                 // 0x007d62d8: jal 0x7d5fe0
    /* nop */                                                   // 0x007d62dc: nop 
    a2 = v0;                                                    // 0x007d62e0: move $a2, $v0
    goto label_0x7d6328;                                        // 0x007d62e4: b 0x7d6328
    a0 = 0;                                                     // 0x007d62e8: move $a0, $zero
label_0x7d62ec:
    func_007d6290();  // 7d6290                                 // 0x007d62ec: jal 0x7d6290
    /* nop */                                                   // 0x007d62f0: nop 
    a3 = 0;                                                     // 0x007d62f4: move $a3, $zero
    v1 = a3 << 2;                                               // 0x007d62f8: sll $v1, $a3, 2
label_0x7d62fc:
    a1 = v0 + v1;                                               // 0x007d62fc: addu $a1, $v0, $v1
    v1 = *(int32_t*)(a1);                                       // 0x007d6300: lw $v1, 0($a1)
    if (v1 == 0) goto label_0x7d6314;                           // 0x007d6304: beqz $v1, 0x7d6314
    /* nop */                                                   // 0x007d6308: nop 
    v1 = v1 + v0;                                               // 0x007d630c: addu $v1, $v1, $v0
    *(uint32_t*)(a1) = v1;                                      // 0x007d6310: sw $v1, 0($a1)
label_0x7d6314:
    a3 = a3 + 1;                                                // 0x007d6314: addiu $a3, $a3, 1
    v1 = (a3 < 0x10) ? 1 : 0;                                   // 0x007d6318: slti $v1, $a3, 0x10
    if (v1 != 0) goto label_0x7d62fc;                           // 0x007d631c: bnez $v1, 0x7d62fc
    v1 = a3 << 2;                                               // 0x007d6320: sll $v1, $a3, 2
    a0 = a0 + 1;                                                // 0x007d6324: addiu $a0, $a0, 1
label_0x7d6328:
    v1 = (a0 < a2) ? 1 : 0;                                     // 0x007d6328: slt $v1, $a0, $a2
    if (v1 != 0) goto label_0x7d62ec;                           // 0x007d632c: bnez $v1, 0x7d62ec
    /* nop */                                                   // 0x007d6330: nop 
    ra = *(int64_t*)(sp);                                       // 0x007d6334: ld $ra, 0($sp)
    return;                                                     // 0x007d6338: jr $ra
    sp = sp + 0x10;                                             // 0x007d633c: addiu $sp, $sp, 0x10
}