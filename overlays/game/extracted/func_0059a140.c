void func_0059a140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0059a140: addiu $sp, $sp, -0x10
    if (a0 != 0) goto label_0x59a190;                           // 0x0059a144: bnez $a0, 0x59a190
    *(uint64_t*)(sp) = ra;                                      // 0x0059a148: sd $ra, 0($sp)
    a0 = a1 & 0xffff;                                           // 0x0059a14c: andi $a0, $a1, 0xffff
    a2 = 0x49 << 16;                                            // 0x0059a150: lui $a2, 0x49
    a1 = (unsigned)a0 >> 5;                                     // 0x0059a154: srl $a1, $a0, 5
    a2 = 0x0048fff0;  // a2 + -0x10                             // 0x0059a158: addiu $a2, $a2, -0x10
    a3 = a1 << 2;                                               // 0x0059a15c: sll $a3, $a1, 2
    v1 = a0 & 0x1f;                                             // 0x0059a160: andi $v1, $a0, 0x1f
    a1 = 1;                                                     // 0x0059a164: addiu $a1, $zero, 1
    a3 = a2 + a3;                                               // 0x0059a168: addu $a3, $a2, $a3
    a2 = a1 << v1;                                              // 0x0059a16c: sllv $a2, $a1, $v1
    v1 = *(int32_t*)(a3);                                       // 0x0059a170: lw $v1, 0($a3)
    v1 = v1 & a2;                                               // 0x0059a174: and $v1, $v1, $a2
    if (v1 != 0) goto label_0x59a1c8;                           // 0x0059a178: bnez $v1, 0x59a1c8
    /* nop */                                                   // 0x0059a17c: nop 
    func_005433f0();  // 5433f0                                 // 0x0059a180: jal 0x5433f0
    /* nop */                                                   // 0x0059a184: nop 
    goto label_0x59a1cc;                                        // 0x0059a188: b 0x59a1cc
    ra = *(int64_t*)(sp);                                       // 0x0059a18c: ld $ra, 0($sp)
label_0x59a190:
    a0 = a1 & 0xffff;                                           // 0x0059a190: andi $a0, $a1, 0xffff
    v1 = a0 >> 5;                                               // 0x0059a194: sra $v1, $a0, 5
    a1 = 0x49 << 16;                                            // 0x0059a198: lui $a1, 0x49
    a2 = v1 << 2;                                               // 0x0059a19c: sll $a2, $v1, 2
    a1 = 0x0048fe70;  // a1 + -0x190                            // 0x0059a1a0: addiu $a1, $a1, -0x190
    a0 = a0 & 0x1f;                                             // 0x0059a1a4: andi $a0, $a0, 0x1f
    v1 = 1;                                                     // 0x0059a1a8: addiu $v1, $zero, 1
    a1 = a1 + a2;                                               // 0x0059a1ac: addu $a1, $a1, $a2
    a2 = v1 << a0;                                              // 0x0059a1b0: sllv $a2, $v1, $a0
    a0 = *(int32_t*)(a1);                                       // 0x0059a1b4: lw $a0, 0($a1)
    v1 = a2 & a0;                                               // 0x0059a1b8: and $v1, $a2, $a0
    if (v1 != 0) goto label_0x59a1c8;                           // 0x0059a1bc: bnez $v1, 0x59a1c8
    v1 = a0 | a2;                                               // 0x0059a1c0: or $v1, $a0, $a2
    *(uint32_t*)(a1) = v1;                                      // 0x0059a1c4: sw $v1, 0($a1)
label_0x59a1c8:
    ra = *(int64_t*)(sp);                                       // 0x0059a1c8: ld $ra, 0($sp)
label_0x59a1cc:
    return;                                                     // 0x0059a1cc: jr $ra
    sp = sp + 0x10;                                             // 0x0059a1d0: addiu $sp, $sp, 0x10
}