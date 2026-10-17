void func_005dd920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005dd920: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005dd924: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005dd928: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dd92c: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x005dd930: lhu $a1, 0x546($a0)
    a1 = a1 | 5;                                                // 0x005dd934: ori $a1, $a1, 5
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005dd938: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005dd93c: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5dd9a4;                          // 0x005dd940: beq $a1, $v1, 0x5dd9a4
    s0 = a0;                                                    // 0x005dd944: move $s0, $a0
    if (a1 == 0) goto label_0x5dd958;                           // 0x005dd948: beqz $a1, 0x5dd958
    /* nop */                                                   // 0x005dd94c: nop 
    goto label_0x5dda20;                                        // 0x005dd950: b 0x5dda20
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dd954: ld $ra, 0x10($sp)
label_0x5dd958:
    v0 = a1 + 1;                                                // 0x005dd958: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005dd95c: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dd960: mtc1 $zero, $f12
    a1 = 7;                                                     // 0x005dd964: addiu $a1, $zero, 7
    func_005decc0();  // 5decc0                                 // 0x005dd968: jal 0x5decc0
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005dd96c: sb $v1, 1($s0)
    func_0055efb0();  // 55efb0                                 // 0x005dd970: jal 0x55efb0
    a0 = s0;                                                    // 0x005dd974: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0xbc4);                             // 0x005dd978: lbu $a1, 0xbc4($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005dd97c: lbu $v1, -0x5f20($gp)
    a0 = a1 << 4;                                               // 0x005dd980: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x005dd984: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005dd988: sll $a0, $a0, 2
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005dd98c: div $zero, $a0, $v1
    /* nop */                                                   // 0x005dd990: nop 
    /* nop */                                                   // 0x005dd994: nop 
    v1 = lo;                                                    // 0x005dd998: mflo $v1
    goto label_0x5dda1c;                                        // 0x005dd99c: b 0x5dda1c
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005dd9a0: sh $v1, 0xe($s0)
label_0x5dd9a4:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005dd9a4: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005dd9a8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005dd9ac: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005dd9b0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005dd9b4: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5dd9f4;                           // 0x005dd9b8: bgez $v0, 0x5dd9f4
    /* nop */                                                   // 0x005dd9bc: nop 
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x005dd9c0: sb $zero, 0xc48($s0)
    v0 = 0x76 << 16;                                            // 0x005dd9c4: lui $v0, 0x76
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005dd9c8: lbu $a2, 0xbb0($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005dd9cc: addiu $v0, $v0, 0x65a
    a1 = 0x32;                                                  // 0x005dd9d0: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x005dd9d4: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005dd9d8: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005dd9dc: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005dd9e0: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005dd9e4: jal 0x57b350
    *(uint8_t*)(v0) = 0;                                        // 0x005dd9e8: sb $zero, 0($v0)
    func_005de340();  // 5de340                                 // 0x005dd9ec: jal 0x5de340
    a0 = s0;                                                    // 0x005dd9f0: move $a0, $s0
label_0x5dd9f4:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005dd9f4: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x005dd9f8: lui $v0, 0x73
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x005dd9fc: addiu $v0, $v0, 0x5194
    v1 = a1 << 1;                                               // 0x005dda00: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005dda04: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005dda08: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005dda0c: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005dda10: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005dda14: jal 0x55eb00
    a0 = s0;                                                    // 0x005dda18: move $a0, $s0
label_0x5dda1c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dda1c: ld $ra, 0x10($sp)
label_0x5dda20:
    s0 = *(vec128_t*)(sp);                                      // 0x005dda20: lq $s0, 0($sp)
    return;                                                     // 0x005dda24: jr $ra
    sp = sp + 0x20;                                             // 0x005dda28: addiu $sp, $sp, 0x20
}