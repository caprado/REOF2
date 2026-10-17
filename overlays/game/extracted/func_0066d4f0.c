void func_0066d4f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0066d4f0: lh $v0, -0x61b0($gp)
    a2 = 0x80;                                                  // 0x0066d4f4: addiu $a2, $zero, 0x80
    if (v0 != a2) goto label_0x66d508;                          // 0x0066d4f8: bne $v0, $a2, 0x66d508
    v0 = 0;                                                     // 0x0066d4fc: move $v0, $zero
    goto label_0x66d580;                                        // 0x0066d500: b 0x66d580
    /* nop */                                                   // 0x0066d504: nop 
label_0x66d508:
    t3 = *(uint16_t*)((a0) + 4);                                // 0x0066d508: lhu $t3, 4($a0)
    v1 = 0x39 << 16;                                            // 0x0066d50c: lui $v1, 0x39
    t2 = *(uint16_t*)((a0) + 8);                                // 0x0066d510: lhu $t2, 8($a0)
    t1 = *(uint16_t*)((a0) + 0xc);                              // 0x0066d514: lhu $t1, 0xc($a0)
    a3 = *(uint16_t*)(a0);                                      // 0x0066d518: lhu $a3, 0($a0)
    t0 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0066d51c: lw $t0, -0x61a8($gp)
    goto label_0x66d574;                                        // 0x0066d520: b 0x66d574
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0066d524: addiu $v1, $v1, 0x7b40
label_0x66d528:
    a1 = *(int32_t*)((t0) + 0x40);                              // 0x0066d528: lw $a1, 0x40($t0)
    v0 = *(uint8_t*)((t0) + 0x30);                              // 0x0066d52c: lbu $v0, 0x30($t0)
    a0 = a1 << 4;                                               // 0x0066d530: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x0066d534: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0066d538: sll $a0, $a0, 2
    if (v0 != a2) goto label_0x66d570;                          // 0x0066d53c: bne $v0, $a2, 0x66d570
    a0 = v1 + a0;                                               // 0x0066d540: addu $a0, $v1, $a0
    v0 = *(uint16_t*)((a0) + 4);                                // 0x0066d544: lhu $v0, 4($a0)
    if (v0 != a3) goto label_0x66d570;                          // 0x0066d548: bne $v0, $a3, 0x66d570
    /* nop */                                                   // 0x0066d54c: nop 
    v0 = *(int8_t*)((a0) + 3);                                  // 0x0066d550: lb $v0, 3($a0)
    if (v0 == 0) goto label_0x66d570;                           // 0x0066d554: beqz $v0, 0x66d570
    v0 = 1;                                                     // 0x0066d558: addiu $v0, $zero, 1
    *(uint16_t*)((t0) + 0x44) = v0;                             // 0x0066d55c: sh $v0, 0x44($t0)
    *(uint16_t*)((t0) + 0x46) = t3;                             // 0x0066d560: sh $t3, 0x46($t0)
    *(uint16_t*)((t0) + 0x48) = t2;                             // 0x0066d564: sh $t2, 0x48($t0)
    goto label_0x66d57c;                                        // 0x0066d568: b 0x66d57c
    *(uint16_t*)((t0) + 0x4a) = t1;                             // 0x0066d56c: sh $t1, 0x4a($t0)
label_0x66d570:
    t0 = *(int32_t*)((t0) + 0x28);                              // 0x0066d570: lw $t0, 0x28($t0)
label_0x66d574:
    if (t0 != 0) goto label_0x66d528;                           // 0x0066d574: bnez $t0, 0x66d528
    /* nop */                                                   // 0x0066d578: nop 
label_0x66d57c:
    v0 = 0;                                                     // 0x0066d57c: move $v0, $zero
label_0x66d580:
    return;                                                     // 0x0066d580: jr $ra
}