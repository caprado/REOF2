void func_00627020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00627020: addiu $sp, $sp, -0x80
    v1 = 0x36 << 16;                                            // 0x00627024: lui $v1, 0x36
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00627028: sd $ra, 0x70($sp)
    v1 = 0x003650d0;  // v1 + 0x50d0                            // 0x0062702c: addiu $v1, $v1, 0x50d0
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00627030: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00627034: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x00627038: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0062703c: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x00627040: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00627044: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x00627048: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0062704c: sq $s2, 0x20($sp)
    a2 = 1;                                                     // 0x00627050: addiu $a2, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00627054: sq $s1, 0x10($sp)
    s3 = a3;                                                    // 0x00627058: move $s3, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x0062705c: sq $s0, 0($sp)
    s2 = s6 + 0x114;                                            // 0x00627060: addiu $s2, $s6, 0x114
    *(uint8_t*)(a0) = a2;                                       // 0x00627064: sb $a2, 0($a0)
    s0 = 0;                                                     // 0x00627068: move $s0, $zero
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x0062706c: sh $zero, 0xc($a0)
    a1 = *(int16_t*)((a1) + 0x12);                              // 0x00627070: lh $a1, 0x12($a1)
    *(uint16_t*)((a0) + 0xe) = a1;                              // 0x00627074: sh $a1, 0xe($a0)
    *(uint16_t*)((a0) + 0x240) = a1;                            // 0x00627078: sh $a1, 0x240($a0)
    *(uint16_t*)((a0) + 0x10) = 0;                              // 0x0062707c: sh $zero, 0x10($a0)
    *(uint16_t*)((a0) + 0x12) = 0;                              // 0x00627080: sh $zero, 0x12($a0)
    *(uint8_t*)((a0) + 0x31) = 0;                               // 0x00627084: sb $zero, 0x31($a0)
    *(uint8_t*)((a0) + 0x1ff) = a2;                             // 0x00627088: sb $a2, 0x1ff($a0)
    *(uint32_t*)((a0) + 0x1f4) = v1;                            // 0x0062708c: sw $v1, 0x1f4($a0)
    v1 = *(int32_t*)((a0) + 0x1f4);                             // 0x00627090: lw $v1, 0x1f4($a0)
    v1 = *(int32_t*)((v1) + 0x18);                              // 0x00627094: lw $v1, 0x18($v1)
    goto label_0x627130;                                        // 0x00627098: b 0x627130
    *(uint32_t*)((a0) + 0x1f8) = v1;                            // 0x0062709c: sw $v1, 0x1f8($a0)
label_0x6270a0:
    func_00626a50();  // 626a50                                 // 0x006270a0: jal 0x626a50
    /* nop */                                                   // 0x006270a4: nop 
    if (v0 == 0) goto label_0x62710c;                           // 0x006270a8: beqz $v0, 0x62710c
    s1 = v0;                                                    // 0x006270ac: move $s1, $v0
    *(uint32_t*)((s1) + 8) = s6;                                // 0x006270b0: sw $s6, 8($s1)
    func_00345a60();  // 345a60                                 // 0x006270b4: jal 0x345a60
    a0 = *(uint8_t*)((s4) + 4);                                 // 0x006270b8: lbu $a0, 4($s4)
    *(uint16_t*)((s1) + 2) = v0;                                // 0x006270bc: sh $v0, 2($s1)
    v1 = 1;                                                     // 0x006270c0: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((s4) + 5);                                 // 0x006270c4: lbu $a0, 5($s4)
    v1 = v1 << s0;                                              // 0x006270c8: sllv $v1, $v1, $s0
    v1 = s3 & v1;                                               // 0x006270cc: and $v1, $s3, $v1
    *(uint8_t*)((s1) + 1) = a0;                                 // 0x006270d0: sb $a0, 1($s1)
    a0 = *(int32_t*)((s6) + 0x200);                             // 0x006270d4: lw $a0, 0x200($s6)
    if (v1 != 0) goto label_0x6270ec;                           // 0x006270d8: bnez $v1, 0x6270ec
    *(uint32_t*)((s1) + 4) = a0;                                // 0x006270dc: sw $a0, 4($s1)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006270e0: lw $v1, 4($s1)
    v1 = v1 | 0x800;                                            // 0x006270e4: ori $v1, $v1, 0x800
    *(uint32_t*)((s1) + 4) = v1;                                // 0x006270e8: sw $v1, 4($s1)
label_0x6270ec:
    a0 = *(uint8_t*)((s4) + 6);                                 // 0x006270ec: lbu $a0, 6($s4)
    v1 = s0 << 1;                                               // 0x006270f0: sll $v1, $s0, 1
    v1 = s2 + v1;                                               // 0x006270f4: addu $v1, $s2, $v1
    *(uint16_t*)(v1) = a0;                                      // 0x006270f8: sh $a0, 0($v1)
    v1 = *(uint8_t*)((s6) + 0x31);                              // 0x006270fc: lbu $v1, 0x31($s6)
    v1 = v1 + 1;                                                // 0x00627100: addiu $v1, $v1, 1
    goto label_0x62711c;                                        // 0x00627104: b 0x62711c
    *(uint8_t*)((s6) + 0x31) = v1;                              // 0x00627108: sb $v1, 0x31($s6)
label_0x62710c:
    v1 = s0 << 1;                                               // 0x0062710c: sll $v1, $s0, 1
    a0 = -1;                                                    // 0x00627110: addiu $a0, $zero, -1
    v1 = s2 + v1;                                               // 0x00627114: addu $v1, $s2, $v1
    *(uint16_t*)(v1) = a0;                                      // 0x00627118: sh $a0, 0($v1)
label_0x62711c:
    v1 = s0 << 2;                                               // 0x0062711c: sll $v1, $s0, 2
    s4 = s4 + 8;                                                // 0x00627120: addiu $s4, $s4, 8
    v1 = s2 + v1;                                               // 0x00627124: addu $v1, $s2, $v1
    s0 = s0 + 1;                                                // 0x00627128: addiu $s0, $s0, 1
    *(uint32_t*)((v1) + 0x20) = s1;                             // 0x0062712c: sw $s1, 0x20($v1)
label_0x627130:
    v1 = *(uint16_t*)((s5) + 0xc);                              // 0x00627130: lhu $v1, 0xc($s5)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x00627134: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x6270a0;                           // 0x00627138: bnez $v1, 0x6270a0
    /* nop */                                                   // 0x0062713c: nop 
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00627140: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00627144: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00627148: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0062714c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00627150: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00627154: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00627158: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062715c: lq $s0, 0($sp)
    return;                                                     // 0x00627160: jr $ra
    sp = sp + 0x80;                                             // 0x00627164: addiu $sp, $sp, 0x80
}