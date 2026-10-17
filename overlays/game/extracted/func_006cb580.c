void func_006cb580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cb580: addiu $sp, $sp, -0x20
    v0 = 6;                                                     // 0x006cb584: addiu $v0, $zero, 6
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cb588: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006cb58c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xb36);                             // 0x006cb590: lbu $v1, 0xb36($a0)
    if (v1 != v0) goto label_0x6cb5d4;                          // 0x006cb594: bne $v1, $v0, 0x6cb5d4
    s0 = a0;                                                    // 0x006cb598: move $s0, $a0
    a1 = 5;                                                     // 0x006cb59c: addiu $a1, $zero, 5
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006cb5a0: sb $a1, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xc57);                             // 0x006cb5a4: lbu $v0, 0xc57($s0)
    if (v0 == 0) goto label_0x6cb5c0;                           // 0x006cb5a8: beqz $v0, 0x6cb5c0
    /* nop */                                                   // 0x006cb5ac: nop 
    func_006cbd70();  // 6cbd70                                 // 0x006cb5b0: jal 0x6cbd70
    /* nop */                                                   // 0x006cb5b4: nop 
    goto label_0x6cb5cc;                                        // 0x006cb5b8: b 0x6cb5cc
    v1 = 0xff;                                                  // 0x006cb5bc: addiu $v1, $zero, 0xff
label_0x6cb5c0:
    func_006cbd70();  // 6cbd70                                 // 0x006cb5c0: jal 0x6cbd70
    a1 = 8;                                                     // 0x006cb5c4: addiu $a1, $zero, 8
    v1 = 0xff;                                                  // 0x006cb5c8: addiu $v1, $zero, 0xff
label_0x6cb5cc:
    goto label_0x6cb63c;                                        // 0x006cb5cc: b 0x6cb63c
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x006cb5d0: sb $v1, 0x32($s0)
label_0x6cb5d4:
    v0 = 0x3f80 << 16;                                          // 0x006cb5d4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cb5d8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006cb5dc: jal 0x55eb00
    /* nop */                                                   // 0x006cb5e0: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006cb5e4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006cb5e8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6cb63c;                           // 0x006cb5ec: blez $v1, 0x6cb63c
    /* nop */                                                   // 0x006cb5f0: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006cb5f4: lbu $v1, 0xa($s0)
    v0 = 3;                                                     // 0x006cb5f8: addiu $v0, $zero, 3
    v1 = v1 + 1;                                                // 0x006cb5fc: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006cb600: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006cb604: sh $v0, 0xe($s0)
    v0 = *(uint8_t*)((s0) + 0xc57);                             // 0x006cb608: lbu $v0, 0xc57($s0)
    if (v0 == 0) goto label_0x6cb628;                           // 0x006cb60c: beqz $v0, 0x6cb628
    a0 = s0;                                                    // 0x006cb610: move $a0, $s0
    a0 = s0;                                                    // 0x006cb614: move $a0, $s0
    func_006cbd70();  // 6cbd70                                 // 0x006cb618: jal 0x6cbd70
    a1 = 4;                                                     // 0x006cb61c: addiu $a1, $zero, 4
    goto label_0x6cb634;                                        // 0x006cb620: b 0x6cb634
    a0 = s0;                                                    // 0x006cb624: move $a0, $s0
label_0x6cb628:
    func_006cbd70();  // 6cbd70                                 // 0x006cb628: jal 0x6cbd70
    a1 = 7;                                                     // 0x006cb62c: addiu $a1, $zero, 7
    a0 = s0;                                                    // 0x006cb630: move $a0, $s0
label_0x6cb634:
    func_0055efb0();  // 55efb0                                 // 0x006cb634: jal 0x55efb0
    /* nop */                                                   // 0x006cb638: nop 
label_0x6cb63c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cb63c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006cb640: lq $s0, 0($sp)
    return;                                                     // 0x006cb644: jr $ra
    sp = sp + 0x20;                                             // 0x006cb648: addiu $sp, $sp, 0x20
}