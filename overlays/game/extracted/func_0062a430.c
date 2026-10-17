void func_0062a430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062a430: addiu $sp, $sp, -0x20
    v1 = 0xb;                                                   // 0x0062a434: addiu $v1, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062a438: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062a43c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062a440: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x62a4e0;                          // 0x0062a444: beq $a1, $v1, 0x62a4e0
    s0 = a0;                                                    // 0x0062a448: move $s0, $a0
    v1 = 0xa;                                                   // 0x0062a44c: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x62a4e0;                          // 0x0062a450: beq $a1, $v1, 0x62a4e0
    v1 = 1;                                                     // 0x0062a454: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x62a490;                          // 0x0062a458: beq $a1, $v1, 0x62a490
    /* nop */                                                   // 0x0062a45c: nop 
    if (a1 == 0) goto label_0x62a470;                           // 0x0062a460: beqz $a1, 0x62a470
    /* nop */                                                   // 0x0062a464: nop 
    goto label_0x62a4ec;                                        // 0x0062a468: b 0x62a4ec
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062a46c: ld $ra, 0x10($sp)
label_0x62a470:
    v0 = a1 + 1;                                                // 0x0062a470: addiu $v0, $a1, 1
    a1 = 7;                                                     // 0x0062a474: addiu $a1, $zero, 7
    func_00630a40();  // 630a40                                 // 0x0062a478: jal 0x630a40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062a47c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x0062a480: jal 0x55efb0
    a0 = s0;                                                    // 0x0062a484: move $a0, $s0
    goto label_0x62a4e8;                                        // 0x0062a488: b 0x62a4e8
    /* nop */                                                   // 0x0062a48c: nop 
label_0x62a490:
    v0 = 0x3f80 << 16;                                          // 0x0062a490: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062a494: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062a498: jal 0x55eb00
    /* nop */                                                   // 0x0062a49c: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x0062a4a0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0062a4a4: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x62a4c0;                           // 0x0062a4a8: blez $v0, 0x62a4c0
    a0 = s0;                                                    // 0x0062a4ac: move $a0, $s0
    func_0062dae0();  // 62dae0                                 // 0x0062a4b0: jal 0x62dae0
    a0 = s0;                                                    // 0x0062a4b4: move $a0, $s0
    goto label_0x62a4e8;                                        // 0x0062a4b8: b 0x62a4e8
    /* nop */                                                   // 0x0062a4bc: nop 
label_0x62a4c0:
    func_00630940();  // 630940                                 // 0x0062a4c0: jal 0x630940
    /* nop */                                                   // 0x0062a4c4: nop 
    if (v0 == 0) goto label_0x62a4e8;                           // 0x0062a4c8: beqz $v0, 0x62a4e8
    a0 = s0;                                                    // 0x0062a4cc: move $a0, $s0
    func_0062dbe0();  // 62dbe0                                 // 0x0062a4d0: jal 0x62dbe0
    /* nop */                                                   // 0x0062a4d4: nop 
    goto label_0x62a4e8;                                        // 0x0062a4d8: b 0x62a4e8
    /* nop */                                                   // 0x0062a4dc: nop 
label_0x62a4e0:
    func_00630cf0();  // 630cf0                                 // 0x0062a4e0: jal 0x630cf0
    a0 = s0;                                                    // 0x0062a4e4: move $a0, $s0
label_0x62a4e8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062a4e8: ld $ra, 0x10($sp)
label_0x62a4ec:
    s0 = *(vec128_t*)(sp);                                      // 0x0062a4ec: lq $s0, 0($sp)
    return;                                                     // 0x0062a4f0: jr $ra
    sp = sp + 0x20;                                             // 0x0062a4f4: addiu $sp, $sp, 0x20
}