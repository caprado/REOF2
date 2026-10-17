void func_0067c520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067c520: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0067c524: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067c528: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067c52c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067c530: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x67c594;                          // 0x0067c534: beq $a1, $v1, 0x67c594
    s0 = a0;                                                    // 0x0067c538: move $s0, $a0
    if (a1 == 0) goto label_0x67c54c;                           // 0x0067c53c: beqz $a1, 0x67c54c
    /* nop */                                                   // 0x0067c540: nop 
    goto label_0x67c5c0;                                        // 0x0067c544: b 0x67c5c0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067c548: ld $ra, 0x10($sp)
label_0x67c54c:
    v0 = a1 + 1;                                                // 0x0067c54c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067c550: sb $v0, 0xa($s0)
    func_006140b0();  // 6140b0                                 // 0x0067c554: jal 0x6140b0
    a1 = *(uint8_t*)((s0) + 0xc41);                             // 0x0067c558: lbu $a1, 0xc41($s0)
    v0 = *(uint8_t*)((s0) + 0xb37);                             // 0x0067c55c: lbu $v0, 0xb37($s0)
    if (v0 != 0) goto label_0x67c580;                           // 0x0067c560: bnez $v0, 0x67c580
    a0 = s0;                                                    // 0x0067c564: move $a0, $s0
    a0 = s0;                                                    // 0x0067c568: move $a0, $s0
    a1 = 0xb;                                                   // 0x0067c56c: addiu $a1, $zero, 0xb
    func_00686670();  // 686670                                 // 0x0067c570: jal 0x686670
    a2 = 0;                                                     // 0x0067c574: move $a2, $zero
    goto label_0x67c5bc;                                        // 0x0067c578: b 0x67c5bc
    /* nop */                                                   // 0x0067c57c: nop 
label_0x67c580:
    a1 = 0xc;                                                   // 0x0067c580: addiu $a1, $zero, 0xc
    func_00686670();  // 686670                                 // 0x0067c584: jal 0x686670
    a2 = 0;                                                     // 0x0067c588: move $a2, $zero
    goto label_0x67c5bc;                                        // 0x0067c58c: b 0x67c5bc
    /* nop */                                                   // 0x0067c590: nop 
label_0x67c594:
    v0 = 0x3f80 << 16;                                          // 0x0067c594: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067c598: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067c59c: jal 0x55eb00
    /* nop */                                                   // 0x0067c5a0: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067c5a4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067c5a8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67c5bc;                           // 0x0067c5ac: blez $v1, 0x67c5bc
    a0 = s0;                                                    // 0x0067c5b0: move $a0, $s0
    func_00685900();  // 685900                                 // 0x0067c5b4: jal 0x685900
    /* nop */                                                   // 0x0067c5b8: nop 
label_0x67c5bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067c5bc: ld $ra, 0x10($sp)
label_0x67c5c0:
    s0 = *(vec128_t*)(sp);                                      // 0x0067c5c0: lq $s0, 0($sp)
    return;                                                     // 0x0067c5c4: jr $ra
    sp = sp + 0x20;                                             // 0x0067c5c8: addiu $sp, $sp, 0x20
}