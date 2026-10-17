void func_00553950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00553950: addiu $sp, $sp, -0x10
    a2 = 1;                                                     // 0x00553954: addiu $a2, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x00553958: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x0055395c: lbu $v1, 8($a0)
    if (v1 == a2) goto label_0x5539b8;                          // 0x00553960: beq $v1, $a2, 0x5539b8
    /* nop */                                                   // 0x00553964: nop 
    if (v1 == 0) goto label_0x553978;                           // 0x00553968: beqz $v1, 0x553978
    /* nop */                                                   // 0x0055396c: nop 
    goto label_0x553a20;                                        // 0x00553970: b 0x553a20
    ra = *(int64_t*)(sp);                                       // 0x00553974: ld $ra, 0($sp)
label_0x553978:
    v1 = v1 + 1;                                                // 0x00553978: addiu $v1, $v1, 1
    a1 = 0x3c;                                                  // 0x0055397c: addiu $a1, $zero, 0x3c
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00553980: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 1) = a2;                                 // 0x00553984: sb $a2, 1($a0)
    FPU_F0 = *(float*)((gp) + -0x7f74);  // Load float          // 0x00553988: lwc1 $f0, -0x7f74($gp)
    *(float*)((a0) + 0xc4) = FPU_F0;  // Store float            // 0x0055398c: swc1 $f0, 0xc4($a0)
    FPU_F0 = *(float*)((gp) + -0x7f6c);  // Load float          // 0x00553990: lwc1 $f0, -0x7f6c($gp)
    *(float*)((a0) + 0xd0) = FPU_F0;  // Store float            // 0x00553994: swc1 $f0, 0xd0($a0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00553998: lbu $v1, -0x5f20($gp)
    lo = a1 / v1; hi = a1 % v1;                                 // 0x0055399c: div $zero, $a1, $v1
    /* nop */                                                   // 0x005539a0: nop 
    /* nop */                                                   // 0x005539a4: nop 
    a1 = lo;                                                    // 0x005539a8: mflo $a1
    v1 = a1 << 1;                                               // 0x005539ac: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005539b0: addu $v1, $v1, $a1
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x005539b4: sh $v1, 0xc($a0)
label_0x5539b8:
    FPU_F1 = *(float*)((a0) + 0xc4);  // Load float             // 0x005539b8: lwc1 $f1, 0xc4($a0)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x005539bc: lwc1 $f0, 0x3c($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005539c0: add.s $f0, $f0, $f1
    *(float*)((a0) + 0x3c) = FPU_F0;  // Store float            // 0x005539c4: swc1 $f0, 0x3c($a0)
    FPU_F1 = *(float*)((a0) + 0xd0);  // Load float             // 0x005539c8: lwc1 $f1, 0xd0($a0)
    FPU_F0 = *(float*)((a0) + 0xc4);  // Load float             // 0x005539cc: lwc1 $f0, 0xc4($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005539d0: add.s $f0, $f0, $f1
    *(float*)((a0) + 0xc4) = FPU_F0;  // Store float            // 0x005539d4: swc1 $f0, 0xc4($a0)
    v1 = *(uint8_t*)((a0) + 0x13f);                             // 0x005539d8: lbu $v1, 0x13f($a0)
    if (v1 != 0) goto label_0x553a00;                           // 0x005539dc: bnez $v1, 0x553a00
    /* nop */                                                   // 0x005539e0: nop 
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x005539e4: lh $v1, 0xc($a0)
    v1 = v1 + -1;                                               // 0x005539e8: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x005539ec: sh $v1, 0xc($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005539f0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005539f4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x553a1c;                            // 0x005539f8: bgtz $v1, 0x553a1c
    /* nop */                                                   // 0x005539fc: nop 
label_0x553a00:
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x00553a00: lbu $v0, 8($a0)
    v0 = v0 + 1;                                                // 0x00553a04: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00553a08: sb $v0, 8($a0)
    v0 = *(uint8_t*)((a0) + 0x115);                             // 0x00553a0c: lbu $v0, 0x115($a0)
    v0 = v0 | 1;                                                // 0x00553a10: ori $v0, $v0, 1
    func_005525f0();  // 5525f0                                 // 0x00553a14: jal 0x5525f0
    *(uint8_t*)((a0) + 0x115) = v0;                             // 0x00553a18: sb $v0, 0x115($a0)
label_0x553a1c:
    ra = *(int64_t*)(sp);                                       // 0x00553a1c: ld $ra, 0($sp)
label_0x553a20:
    return;                                                     // 0x00553a20: jr $ra
    sp = sp + 0x10;                                             // 0x00553a24: addiu $sp, $sp, 0x10
}