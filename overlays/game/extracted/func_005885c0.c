void func_005885c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xff;                                             // 0x005885c0: andi $a0, $a0, 0xff
    v0 = 0x39 << 16;                                            // 0x005885c4: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x005885c8: sll $v1, $a0, 4
    sp = sp + -0x10;                                            // 0x005885cc: addiu $sp, $sp, -0x10
    v1 = v1 - a0;                                               // 0x005885d0: subu $v1, $v1, $a0
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x005885d4: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x005885d8: sll $v1, $v1, 2
    *(uint64_t*)(sp) = ra;                                      // 0x005885dc: sd $ra, 0($sp)
    a0 = v0 + v1;                                               // 0x005885e0: addu $a0, $v0, $v1
    v0 = *(int8_t*)(a0);                                        // 0x005885e4: lb $v0, 0($a0)
    if (v0 != 0) goto label_0x5885f8;                           // 0x005885e8: bnez $v0, 0x5885f8
    v0 = 0;                                                     // 0x005885ec: move $v0, $zero
    goto label_0x588648;                                        // 0x005885f0: b 0x588648
    ra = *(int64_t*)(sp);                                       // 0x005885f4: ld $ra, 0($sp)
label_0x5885f8:
    v1 = *(uint16_t*)((a0) + 6);                                // 0x005885f8: lhu $v1, 6($a0)
    if (v1 != 0) goto label_0x58860c;                           // 0x005885fc: bnez $v1, 0x58860c
    v0 = 1;                                                     // 0x00588600: addiu $v0, $zero, 1
    goto label_0x588638;                                        // 0x00588604: b 0x588638
    a1 = 0x1c5;                                                 // 0x00588608: addiu $a1, $zero, 0x1c5
label_0x58860c:
    if (v1 != v0) goto label_0x58861c;                          // 0x0058860c: bne $v1, $v0, 0x58861c
    a1 = 0x1c8;                                                 // 0x00588610: addiu $a1, $zero, 0x1c8
    goto label_0x588638;                                        // 0x00588614: b 0x588638
    /* nop */                                                   // 0x00588618: nop 
label_0x58861c:
    v0 = 0xb;                                                   // 0x0058861c: addiu $v0, $zero, 0xb
    if (v1 != v0) goto label_0x588630;                          // 0x00588620: bne $v1, $v0, 0x588630
    v0 = 0;                                                     // 0x00588624: move $v0, $zero
    goto label_0x588638;                                        // 0x00588628: b 0x588638
    a1 = 0x1c6;                                                 // 0x0058862c: addiu $a1, $zero, 0x1c6
label_0x588630:
    goto label_0x588644;                                        // 0x00588630: b 0x588644
    /* nop */                                                   // 0x00588634: nop 
label_0x588638:
    func_00589570();  // 589570                                 // 0x00588638: jal 0x589570
    /* nop */                                                   // 0x0058863c: nop 
    v0 = 1;                                                     // 0x00588640: addiu $v0, $zero, 1
label_0x588644:
    ra = *(int64_t*)(sp);                                       // 0x00588644: ld $ra, 0($sp)
label_0x588648:
    return;                                                     // 0x00588648: jr $ra
    sp = sp + 0x10;                                             // 0x0058864c: addiu $sp, $sp, 0x10
}