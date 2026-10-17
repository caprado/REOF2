void func_005894d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005894d0: addiu $sp, $sp, -0x30
    v1 = 0x39 << 16;                                            // 0x005894d4: lui $v1, 0x39
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005894d8: sd $ra, 0x20($sp)
    a2 = a0 & 0xff;                                             // 0x005894dc: andi $a2, $a0, 0xff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005894e0: sq $s1, 0x10($sp)
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x005894e4: addiu $v1, $v1, 0x7b40
    *(vec128_t*)(sp) = s0;                                      // 0x005894e8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005894ec: move $s0, $a0
    a0 = a2 << 4;                                               // 0x005894f0: sll $a0, $a2, 4
    a0 = a0 - a2;                                               // 0x005894f4: subu $a0, $a0, $a2
    a0 = a0 << 2;                                               // 0x005894f8: sll $a0, $a0, 2
    s1 = v1 + a0;                                               // 0x005894fc: addu $s1, $v1, $a0
    v1 = *(int8_t*)(s1);                                        // 0x00589500: lb $v1, 0($s1)
    if (v1 != 0) goto label_0x589514;                           // 0x00589504: bnez $v1, 0x589514
    v0 = 0;                                                     // 0x00589508: move $v0, $zero
    goto label_0x589558;                                        // 0x0058950c: b 0x589558
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00589510: ld $ra, 0x20($sp)
label_0x589514:
    a0 = *(uint16_t*)((s1) + 6);                                // 0x00589514: lhu $a0, 6($s1)
    v1 = (int64_t)a1 << 0x30;                                   // 0x00589518: dsll32 $v1, $a1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058951c: dsra32 $v1, $v1, 0x10
    if (a0 != v1) goto label_0x589530;                          // 0x00589520: bne $a0, $v1, 0x589530
    /* nop */                                                   // 0x00589524: nop 
    goto label_0x589554;                                        // 0x00589528: b 0x589554
    /* nop */                                                   // 0x0058952c: nop 
label_0x589530:
    v1 = *(uint16_t*)((s1) + 0x28);                             // 0x00589530: lhu $v1, 0x28($s1)
    if (v1 == 0) goto label_0x589554;                           // 0x00589534: beqz $v1, 0x589554
    a0 = s1;                                                    // 0x00589538: move $a0, $s1
    func_00589570();  // 589570                                 // 0x0058953c: jal 0x589570
    /* nop */                                                   // 0x00589540: nop 
    func_00589750();  // 589750                                 // 0x00589544: jal 0x589750
    a0 = s0;                                                    // 0x00589548: move $a0, $s0
    *(uint16_t*)((s1) + 0x24) = v0;                             // 0x0058954c: sh $v0, 0x24($s1)
    v0 = 1;                                                     // 0x00589550: addiu $v0, $zero, 1
label_0x589554:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00589554: ld $ra, 0x20($sp)
label_0x589558:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00589558: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058955c: lq $s0, 0($sp)
    return;                                                     // 0x00589560: jr $ra
    sp = sp + 0x30;                                             // 0x00589564: addiu $sp, $sp, 0x30
}