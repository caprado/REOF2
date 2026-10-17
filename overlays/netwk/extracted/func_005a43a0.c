void func_005a43a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a43a0: addiu $sp, $sp, -0x20
    a3 = 7;                                                     // 0x005a43a4: addiu $a3, $zero, 7
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a43a8: sd $ra, 0x10($sp)
    t0 = 2;                                                     // 0x005a43ac: addiu $t0, $zero, 2
    *(vec128_t*)(sp) = s0;                                      // 0x005a43b0: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005a43b4: lbu $a2, 0xa($a0)
    s0 = a0;                                                    // 0x005a43b8: move $s0, $a0
    a1 = s0 + 0xc;                                              // 0x005a43bc: addiu $a1, $s0, 0xc
    func_00547f80();  // 547f80                                 // 0x005a43c0: jal 0x547f80
    a0 = s0 + 0xe;                                              // 0x005a43c4: addiu $a0, $s0, 0xe
    v0 = 4 << 16;                                               // 0x005a43c8: lui $v0, 4
    func_00548290();  // 548290                                 // 0x005a43cc: jal 0x548290
    a0 = 0x00040004;  // v0 | 4                                 // 0x005a43d0: ori $a0, $v0, 4
    if (v0 != 0) goto label_0x5a43f0;                           // 0x005a43d4: bnez $v0, 0x5a43f0
    /* nop */                                                   // 0x005a43d8: nop 
    v0 = 8 << 16;                                               // 0x005a43dc: lui $v0, 8
    func_00548290();  // 548290                                 // 0x005a43e0: jal 0x548290
    a0 = 0x00080008;  // v0 | 8                                 // 0x005a43e4: ori $a0, $v0, 8
    if (v0 == 0) goto label_0x5a4468;                           // 0x005a43e8: beqz $v0, 0x5a4468
    a0 = 0x10;                                                  // 0x005a43ec: addiu $a0, $zero, 0x10
label_0x5a43f0:
    a0 = *(int16_t*)((s0) + 0xc);                               // 0x005a43f0: lh $a0, 0xc($s0)
    v0 = 0x69 << 16;                                            // 0x005a43f4: lui $v0, 0x69
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005a43f8: lh $v1, 0xe($s0)
    v0 = 0x00695410;  // v0 + 0x5410                            // 0x005a43fc: addiu $v0, $v0, 0x5410
    a0 = a0 + v1;                                               // 0x005a4400: addu $a0, $a0, $v1
    v1 = a0 << 2;                                               // 0x005a4404: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x005a4408: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x005a440c: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x005a4410: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x005a4414: lb $v0, 0($v0)
    if (v0 == 0) goto label_0x5a4464;                           // 0x005a4418: beqz $v0, 0x5a4464
    a1 = 0x69 << 16;                                            // 0x005a441c: lui $a1, 0x69
    a0 = 0;                                                     // 0x005a4420: move $a0, $zero
    a1 = 0x00695434;  // a1 + 0x5434                            // 0x005a4424: addiu $a1, $a1, 0x5434
    v1 = a1 + v1;                                               // 0x005a4428: addu $v1, $a1, $v1
    v0 = *(int32_t*)(v1);                                       // 0x005a442c: lw $v0, 0($v1)
    v0 = v0 ^ 1;                                                // 0x005a4430: xori $v0, $v0, 1
    *(uint32_t*)(v1) = v0;                                      // 0x005a4434: sw $v0, 0($v1)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x005a4438: lh $v1, 0xc($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005a443c: lh $v0, 0xe($s0)
    v1 = v1 + v0;                                               // 0x005a4440: addu $v1, $v1, $v0
    v0 = v1 << 2;                                               // 0x005a4444: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x005a4448: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005a444c: sll $v0, $v0, 3
    v1 = a1 + v0;                                               // 0x005a4450: addu $v1, $a1, $v0
    v0 = *(int32_t*)(v1);                                       // 0x005a4454: lw $v0, 0($v1)
    v0 = v0 | 0x80;                                             // 0x005a4458: ori $v0, $v0, 0x80
    func_001b8010();  // 1b8010                                 // 0x005a445c: jal 0x1b8010
    *(uint32_t*)(v1) = v0;                                      // 0x005a4460: sw $v0, 0($v1)
label_0x5a4464:
    a0 = 0x10;                                                  // 0x005a4464: addiu $a0, $zero, 0x10
label_0x5a4468:
    func_00548290();  // 548290                                 // 0x005a4468: jal 0x548290
    /* nop */                                                   // 0x005a446c: nop 
    if (v0 == 0) goto label_0x5a4488;                           // 0x005a4470: beqz $v0, 0x5a4488
    a0 = 2;                                                     // 0x005a4474: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x005a4478: jal 0x1b8010
    /* nop */                                                   // 0x005a447c: nop 
    goto label_0x5a448c;                                        // 0x005a4480: b 0x5a448c
    v0 = 1;                                                     // 0x005a4484: addiu $v0, $zero, 1
label_0x5a4488:
    v0 = 0;                                                     // 0x005a4488: move $v0, $zero
label_0x5a448c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a448c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a4490: lq $s0, 0($sp)
    return;                                                     // 0x005a4494: jr $ra
    sp = sp + 0x20;                                             // 0x005a4498: addiu $sp, $sp, 0x20
}