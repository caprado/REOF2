void func_005892e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = (int64_t)a0 << 0x30;                                   // 0x005892e0: dsll32 $a0, $a0, 0x10
    v0 = 0x39 << 16;                                            // 0x005892e4: lui $v0, 0x39
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005892e8: dsra32 $a0, $a0, 0x10
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x005892ec: addiu $v0, $v0, 0x7b40
    goto label_0x589340;                                        // 0x005892f0: b 0x589340
    a2 = 0;                                                     // 0x005892f4: move $a2, $zero
label_0x5892f8:
    v1 = *(int8_t*)(v0);                                        // 0x005892f8: lb $v1, 0($v0)
    if (v1 == 0) goto label_0x589338;                           // 0x005892fc: beqz $v1, 0x589338
    /* nop */                                                   // 0x00589300: nop 
    v1 = *(int32_t*)((v0) + 0x18);                              // 0x00589304: lw $v1, 0x18($v0)
    v1 = v1 & 1;                                                // 0x00589308: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x589338;                           // 0x0058930c: beqz $v1, 0x589338
    /* nop */                                                   // 0x00589310: nop 
    v1 = *(uint16_t*)((v0) + 6);                                // 0x00589314: lhu $v1, 6($v0)
    if (v1 != a0) goto label_0x589338;                          // 0x00589318: bne $v1, $a0, 0x589338
    /* nop */                                                   // 0x0058931c: nop 
    v1 = *(uint16_t*)((v0) + 0x28);                             // 0x00589320: lhu $v1, 0x28($v0)
    if (v1 <= 0) goto label_0x589338;                           // 0x00589324: blez $v1, 0x589338
    /* nop */                                                   // 0x00589328: nop 
    v1 = v1 + -1;                                               // 0x0058932c: addiu $v1, $v1, -1
    goto label_0x589350;                                        // 0x00589330: b 0x589350
    *(uint16_t*)(a1) = v1;                                      // 0x00589334: sh $v1, 0($a1)
label_0x589338:
    a2 = a2 + 1;                                                // 0x00589338: addiu $a2, $a2, 1
    v0 = v0 + 0x3c;                                             // 0x0058933c: addiu $v0, $v0, 0x3c
label_0x589340:
    v1 = (a2 < 0x100) ? 1 : 0;                                  // 0x00589340: slti $v1, $a2, 0x100
    if (v1 != 0) goto label_0x5892f8;                           // 0x00589344: bnez $v1, 0x5892f8
    /* nop */                                                   // 0x00589348: nop 
    v0 = 0;                                                     // 0x0058934c: move $v0, $zero
label_0x589350:
    return;                                                     // 0x00589350: jr $ra
}