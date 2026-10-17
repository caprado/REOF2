void func_0063a820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0063a820: addiu $sp, $sp, -0x10
    v1 = 0 | 0xffff;                                            // 0x0063a824: ori $v1, $zero, 0xffff
    *(uint64_t*)(sp) = ra;                                      // 0x0063a828: sd $ra, 0($sp)
    a1 = *(uint16_t*)((a0) + 0xc76);                            // 0x0063a82c: lhu $a1, 0xc76($a0)
    if (a1 != v1) goto label_0x63a840;                          // 0x0063a830: bne $a1, $v1, 0x63a840
    v0 = 0;                                                     // 0x0063a834: move $v0, $zero
    goto label_0x63a890;                                        // 0x0063a838: b 0x63a890
    ra = *(int64_t*)(sp);                                       // 0x0063a83c: ld $ra, 0($sp)
label_0x63a840:
    a0 = a1 & 0x8000;                                           // 0x0063a840: andi $a0, $a1, 0x8000
    v1 = 1;                                                     // 0x0063a844: addiu $v1, $zero, 1
    a0 = a0 >> 0xf;                                             // 0x0063a848: sra $a0, $a0, 0xf
    if (a0 == v1) goto label_0x63a884;                          // 0x0063a84c: beq $a0, $v1, 0x63a884
    /* nop */                                                   // 0x0063a850: nop 
    if (a0 == 0) goto label_0x63a864;                           // 0x0063a854: beqz $a0, 0x63a864
    /* nop */                                                   // 0x0063a858: nop 
    goto label_0x63a88c;                                        // 0x0063a85c: b 0x63a88c
    /* nop */                                                   // 0x0063a860: nop 
label_0x63a864:
    a0 = a1 & 0x7fff;                                           // 0x0063a864: andi $a0, $a1, 0x7fff
    v0 = 0x48 << 16;                                            // 0x0063a868: lui $v0, 0x48
    v1 = a0 << 4;                                               // 0x0063a86c: sll $v1, $a0, 4
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0063a870: addiu $v0, $v0, -0x42d0
    v1 = v1 + a0;                                               // 0x0063a874: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0063a878: sll $v1, $v1, 8
    goto label_0x63a88c;                                        // 0x0063a87c: b 0x63a88c
    v0 = v0 + v1;                                               // 0x0063a880: addu $v0, $v0, $v1
label_0x63a884:
    func_0063a440();  // 63a440                                 // 0x0063a884: jal 0x63a440
    a0 = a1 & 0x7fff;                                           // 0x0063a888: andi $a0, $a1, 0x7fff
label_0x63a88c:
    ra = *(int64_t*)(sp);                                       // 0x0063a88c: ld $ra, 0($sp)
label_0x63a890:
    return;                                                     // 0x0063a890: jr $ra
    sp = sp + 0x10;                                             // 0x0063a894: addiu $sp, $sp, 0x10
}