void func_005ed560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ed560: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005ed564: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ed568: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ed56c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005ed570: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5ed5c4;                          // 0x005ed574: beq $a1, $v1, 0x5ed5c4
    s0 = a0;                                                    // 0x005ed578: move $s0, $a0
    if (a1 == 0) goto label_0x5ed58c;                           // 0x005ed57c: beqz $a1, 0x5ed58c
    /* nop */                                                   // 0x005ed580: nop 
    goto label_0x5ed618;                                        // 0x005ed584: b 0x5ed618
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ed588: ld $ra, 0x10($sp)
label_0x5ed58c:
    v0 = a1 + 1;                                                // 0x005ed58c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ed590: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0x10);                              // 0x005ed594: lh $v0, 0x10($s0)
    if (v0 != v1) goto label_0x5ed5a8;                          // 0x005ed598: bne $v0, $v1, 0x5ed5a8
    /* nop */                                                   // 0x005ed59c: nop 
    goto label_0x5ed5ac;                                        // 0x005ed5a0: b 0x5ed5ac
    a1 = 0xa;                                                   // 0x005ed5a4: addiu $a1, $zero, 0xa
label_0x5ed5a8:
    a1 = 0xb;                                                   // 0x005ed5a8: addiu $a1, $zero, 0xb
label_0x5ed5ac:
    func_005f0c30();  // 5f0c30                                 // 0x005ed5ac: jal 0x5f0c30
    a0 = s0;                                                    // 0x005ed5b0: move $a0, $s0
    func_0055efb0();  // 55efb0                                 // 0x005ed5b4: jal 0x55efb0
    a0 = s0;                                                    // 0x005ed5b8: move $a0, $s0
    goto label_0x5ed614;                                        // 0x005ed5bc: b 0x5ed614
    /* nop */                                                   // 0x005ed5c0: nop 
label_0x5ed5c4:
    v0 = 0x3f80 << 16;                                          // 0x005ed5c4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ed5c8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ed5cc: jal 0x55eb00
    /* nop */                                                   // 0x005ed5d0: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x005ed5d4: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x005ed5d8: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005ed5dc: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x5ed614;                          // 0x005ed5e0: bne $a0, $v1, 0x5ed614
    /* nop */                                                   // 0x005ed5e4: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005ed5e8: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x5ed60c;                            // 0x005ed5ec: bgtz $v0, 0x5ed60c
    a0 = s0;                                                    // 0x005ed5f0: move $a0, $s0
    a0 = s0;                                                    // 0x005ed5f4: move $a0, $s0
    a1 = 4;                                                     // 0x005ed5f8: addiu $a1, $zero, 4
    func_005f1010();  // 5f1010                                 // 0x005ed5fc: jal 0x5f1010
    a2 = 0;                                                     // 0x005ed600: move $a2, $zero
    goto label_0x5ed614;                                        // 0x005ed604: b 0x5ed614
    /* nop */                                                   // 0x005ed608: nop 
label_0x5ed60c:
    func_005f0660();  // 5f0660                                 // 0x005ed60c: jal 0x5f0660
    /* nop */                                                   // 0x005ed610: nop 
label_0x5ed614:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ed614: ld $ra, 0x10($sp)
label_0x5ed618:
    s0 = *(vec128_t*)(sp);                                      // 0x005ed618: lq $s0, 0($sp)
    return;                                                     // 0x005ed61c: jr $ra
    sp = sp + 0x20;                                             // 0x005ed620: addiu $sp, $sp, 0x20
}