void func_006cb7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x006cb7b0: lbu $a2, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x006cb7b4: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x006cb7b8: addiu $v1, $v1, 0x675
    v0 = 0x0024a250;  // gp-0x6ea0                              // 0x006cb7bc: addiu $v0, $gp, -0x6ea0
    a1 = a2 << 1;                                               // 0x006cb7c0: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006cb7c4: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006cb7c8: sll $a1, $a1, 5
    a1 = v1 + a1;                                               // 0x006cb7cc: addu $a1, $v1, $a1
    v1 = *(uint8_t*)(a1);                                       // 0x006cb7d0: lbu $v1, 0($a1)
    v1 = v1 | 0x10;                                             // 0x006cb7d4: ori $v1, $v1, 0x10
    *(uint8_t*)(a1) = v1;                                       // 0x006cb7d8: sb $v1, 0($a1)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006cb7dc: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x006cb7e0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006cb7e4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006cb7e8: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006cb7ec: jr $v0
    /* nop */                                                   // 0x006cb7f0: nop 
    /* nop */                                                   // 0x006cb7f4: nop 
    /* nop */                                                   // 0x006cb7f8: nop 
    /* nop */                                                   // 0x006cb7fc: nop 
    sp = sp + -0x20;                                            // 0x006cb800: addiu $sp, $sp, -0x20
    a1 = 0xff;                                                  // 0x006cb804: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cb808: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x006cb80c: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006cb810: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x006cb814: sb $a1, 0x32($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006cb818: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6cb854;                          // 0x006cb81c: beq $a1, $v1, 0x6cb854
    s0 = a0;                                                    // 0x006cb820: move $s0, $a0
    if (a1 == 0) goto label_0x6cb834;                           // 0x006cb824: beqz $a1, 0x6cb834
    /* nop */                                                   // 0x006cb828: nop 
    goto label_0x6cb8c8;                                        // 0x006cb82c: b 0x6cb8c8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cb830: ld $ra, 0x10($sp)
label_0x6cb834:
    v0 = a1 + 1;                                                // 0x006cb834: addiu $v0, $a1, 1
    a1 = 0xa;                                                   // 0x006cb838: addiu $a1, $zero, 0xa
    func_006cbd70();  // 6cbd70                                 // 0x006cb83c: jal 0x6cbd70
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006cb840: sb $v0, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x006cb844: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x006cb848: ori $v1, $v1, 1
    goto label_0x6cb8c4;                                        // 0x006cb84c: b 0x6cb8c4
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x006cb850: sb $v1, 0x115($s0)
label_0x6cb854:
    v0 = 0x3f80 << 16;                                          // 0x006cb854: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cb858: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006cb85c: jal 0x55eb00
    /* nop */                                                   // 0x006cb860: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006cb864: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006cb868: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6cb8c4;                           // 0x006cb86c: blez $v1, 0x6cb8c4
    /* nop */                                                   // 0x006cb870: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006cb874: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x006cb878: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006cb87c: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x006cb880: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006cb884: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006cb888: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006cb88c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006cb890: lbu $v0, 0($v0)
    v0 = v0 & 1;                                                // 0x006cb894: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6cb8b8;                           // 0x006cb898: beqz $v0, 0x6cb8b8
    a1 = 1;                                                     // 0x006cb89c: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x006cb8a0: move $a0, $s0
    a1 = 4;                                                     // 0x006cb8a4: addiu $a1, $zero, 4
    func_006cb9a0();  // 6cb9a0                                 // 0x006cb8a8: jal 0x6cb9a0
    a2 = 0;                                                     // 0x006cb8ac: move $a2, $zero
    goto label_0x6cb8c4;                                        // 0x006cb8b0: b 0x6cb8c4
    /* nop */                                                   // 0x006cb8b4: nop 
label_0x6cb8b8:
    a0 = s0;                                                    // 0x006cb8b8: move $a0, $s0
    func_006cb9a0();  // 6cb9a0                                 // 0x006cb8bc: jal 0x6cb9a0
    a2 = a1;                                                    // 0x006cb8c0: move $a2, $a1
label_0x6cb8c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cb8c4: ld $ra, 0x10($sp)
label_0x6cb8c8:
    s0 = *(vec128_t*)(sp);                                      // 0x006cb8c8: lq $s0, 0($sp)
    return;                                                     // 0x006cb8cc: jr $ra
    sp = sp + 0x20;                                             // 0x006cb8d0: addiu $sp, $sp, 0x20
}