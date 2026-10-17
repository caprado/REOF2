void func_00624460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00624460: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00624464: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00624468: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062446c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00624470: move $s1, $a0
    func_001afb50();  // 1afb50                                 // 0x00624474: jal 0x1afb50
    s0 = a1;                                                    // 0x00624478: move $s0, $a1
    v1 = 1;                                                     // 0x0062447c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6244c8;                          // 0x00624480: bne $v0, $v1, 0x6244c8
    /* nop */                                                   // 0x00624484: nop 
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x00624488: lbu $v0, 2($s1)
    if (v0 == v1) goto label_0x6244c8;                          // 0x0062448c: beq $v0, $v1, 0x6244c8
    /* nop */                                                   // 0x00624490: nop 
    if (v0 == 0) goto label_0x6244a4;                           // 0x00624494: beqz $v0, 0x6244a4
    /* nop */                                                   // 0x00624498: nop 
    goto label_0x6244cc;                                        // 0x0062449c: b 0x6244cc
    *(uint8_t*)((s1) + 0xc74) = 0;                              // 0x006244a0: sb $zero, 0xc74($s1)
label_0x6244a4:
    v0 = 2;                                                     // 0x006244a4: addiu $v0, $zero, 2
    a0 = s0;                                                    // 0x006244a8: move $a0, $s0
    *(uint8_t*)((s1) + 0xc74) = v0;                             // 0x006244ac: sb $v0, 0xc74($s1)
    func_0063a8a0();  // 63a8a0                                 // 0x006244b0: jal 0x63a8a0
    *(uint8_t*)((s1) + 0xc75) = v0;                             // 0x006244b4: sb $v0, 0xc75($s1)
    *(uint16_t*)((s1) + 0xc76) = v0;                            // 0x006244b8: sh $v0, 0xc76($s1)
    a0 = s1;                                                    // 0x006244bc: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x006244c0: jal 0x65d140
    a1 = 8;                                                     // 0x006244c4: addiu $a1, $zero, 8
label_0x6244c8:
    *(uint8_t*)((s1) + 0xc74) = 0;                              // 0x006244c8: sb $zero, 0xc74($s1)
label_0x6244cc:
    a0 = s0;                                                    // 0x006244cc: move $a0, $s0
    func_0063a8a0();  // 63a8a0                                 // 0x006244d0: jal 0x63a8a0
    *(uint8_t*)((s1) + 0xc75) = 0;                              // 0x006244d4: sb $zero, 0xc75($s1)
    *(uint16_t*)((s1) + 0xc76) = v0;                            // 0x006244d8: sh $v0, 0xc76($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006244dc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006244e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006244e4: lq $s0, 0($sp)
    return;                                                     // 0x006244e8: jr $ra
    sp = sp + 0x30;                                             // 0x006244ec: addiu $sp, $sp, 0x30
}