void func_0058a460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0 & 0xffff;                                           // 0x0058a460: andi $a2, $a0, 0xffff
    v1 = 0x39 << 16;                                            // 0x0058a464: lui $v1, 0x39
    a1 = a2 << 4;                                               // 0x0058a468: sll $a1, $a2, 4
    sp = sp + -0x10;                                            // 0x0058a46c: addiu $sp, $sp, -0x10
    a1 = a1 - a2;                                               // 0x0058a470: subu $a1, $a1, $a2
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0058a474: addiu $v1, $v1, 0x7b40
    a1 = a1 << 2;                                               // 0x0058a478: sll $a1, $a1, 2
    *(uint64_t*)(sp) = ra;                                      // 0x0058a47c: sd $ra, 0($sp)
    a2 = v1 + a1;                                               // 0x0058a480: addu $a2, $v1, $a1
    v1 = *(int8_t*)(a2);                                        // 0x0058a484: lb $v1, 0($a2)
    if (v1 == 0) goto label_0x58a4c0;                           // 0x0058a488: beqz $v1, 0x58a4c0
    /* nop */                                                   // 0x0058a48c: nop 
    a1 = *(uint16_t*)((a2) + 6);                                // 0x0058a490: lhu $a1, 6($a2)
    v1 = 0x2b01;                                                // 0x0058a494: addiu $v1, $zero, 0x2b01
    if (a1 != v1) goto label_0x58a4c0;                          // 0x0058a498: bne $a1, $v1, 0x58a4c0
    /* nop */                                                   // 0x0058a49c: nop 
    v1 = *(int16_t*)((a2) + 0x24);                              // 0x0058a4a0: lh $v1, 0x24($a2)
    v1 = v1 + -1;                                               // 0x0058a4a4: addiu $v1, $v1, -1
    *(uint16_t*)((a2) + 0x24) = v1;                             // 0x0058a4a8: sh $v1, 0x24($a2)
    v1 = *(int16_t*)((a2) + 0x24);                              // 0x0058a4ac: lh $v1, 0x24($a2)
    if (v1 > 0) goto label_0x58a4c0;                            // 0x0058a4b0: bgtz $v1, 0x58a4c0
    /* nop */                                                   // 0x0058a4b4: nop 
    func_0058a830();  // 58a830                                 // 0x0058a4b8: jal 0x58a830
    a0 = a0 & 0xff;                                             // 0x0058a4bc: andi $a0, $a0, 0xff
label_0x58a4c0:
    ra = *(int64_t*)(sp);                                       // 0x0058a4c0: ld $ra, 0($sp)
    return;                                                     // 0x0058a4c4: jr $ra
    sp = sp + 0x10;                                             // 0x0058a4c8: addiu $sp, $sp, 0x10
}