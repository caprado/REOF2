void func_005458e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005458e0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005458e4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005458e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005458ec: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005458f0: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0x76b2);                             // 0x005458f4: lb $a0, 0x76b2($a0)
    if (a0 == v1) goto label_0x5459a0;                          // 0x005458f8: beq $a0, $v1, 0x5459a0
    v1 = 1;                                                     // 0x005458fc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x545934;                          // 0x00545900: beq $a0, $v1, 0x545934
    /* nop */                                                   // 0x00545904: nop 
    if (a0 == 0) goto label_0x545918;                           // 0x00545908: beqz $a0, 0x545918
    /* nop */                                                   // 0x0054590c: nop 
    goto label_0x5459cc;                                        // 0x00545910: b 0x5459cc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00545914: ld $ra, 0x10($sp)
label_0x545918:
    a0 = 0x14;                                                  // 0x00545918: addiu $a0, $zero, 0x14
    func_005504f0();  // 5504f0                                 // 0x0054591c: jal 0x5504f0
    a1 = s0 + 0x5e4;                                            // 0x00545920: addiu $a1, $s0, 0x5e4
    v1 = *(int8_t*)((s0) + 0x76b2);                             // 0x00545924: lb $v1, 0x76b2($s0)
    v1 = v1 + 1;                                                // 0x00545928: addiu $v1, $v1, 1
    goto label_0x5459c8;                                        // 0x0054592c: b 0x5459c8
    *(uint8_t*)((s0) + 0x76b2) = v1;                            // 0x00545930: sb $v1, 0x76b2($s0)
label_0x545934:
    func_00548290();  // 548290                                 // 0x00545934: jal 0x548290
    a0 = 0x20;                                                  // 0x00545938: addiu $a0, $zero, 0x20
    if (v0 == 0) goto label_0x54596c;                           // 0x0054593c: beqz $v0, 0x54596c
    a0 = 4;                                                     // 0x00545940: addiu $a0, $zero, 4
    v0 = *(int8_t*)((s0) + 0x76b2);                             // 0x00545944: lb $v0, 0x76b2($s0)
    a0 = 1;                                                     // 0x00545948: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x0054594c: addiu $v0, $v0, 1
    func_001b8010();  // 1b8010                                 // 0x00545950: jal 0x1b8010
    *(uint8_t*)((s0) + 0x76b2) = v0;                            // 0x00545954: sb $v0, 0x76b2($s0)
    v0 = 6;                                                     // 0x00545958: addiu $v0, $zero, 6
    a0 = 0x4c;                                                  // 0x0054595c: addiu $a0, $zero, 0x4c
    func_00550570();  // 550570                                 // 0x00545960: jal 0x550570
    *(uint16_t*)((s0) + 0x76b4) = v0;                           // 0x00545964: sh $v0, 0x76b4($s0)
    a0 = 4;                                                     // 0x00545968: addiu $a0, $zero, 4
label_0x54596c:
    func_00546080();  // 546080                                 // 0x0054596c: jal 0x546080
    /* nop */                                                   // 0x00545970: nop 
    func_005460a0();  // 5460a0                                 // 0x00545974: jal 0x5460a0
    a0 = 0x14;                                                  // 0x00545978: addiu $a0, $zero, 0x14
    at = 0x5e << 16;                                            // 0x0054597c: lui $at, 0x5e
    a0 = 0xd2;                                                  // 0x00545980: addiu $a0, $zero, 0xd2
    v0 = g_005dcd94;  // Global at 0x005dcd94                   // 0x00545984: lw $v0, -0x326c($at)
    a1 = 0x160;                                                 // 0x00545988: addiu $a1, $zero, 0x160
    a3 = *(int32_t*)(v0);                                       // 0x0054598c: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x00545990: jal 0x545fa0
    a2 = 2;                                                     // 0x00545994: addiu $a2, $zero, 2
    goto label_0x5459c8;                                        // 0x00545998: b 0x5459c8
    /* nop */                                                   // 0x0054599c: nop 
label_0x5459a0:
    v1 = *(int16_t*)((s0) + 0x76b4);                            // 0x005459a0: lh $v1, 0x76b4($s0)
    v1 = v1 + -1;                                               // 0x005459a4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x76b4) = v1;                           // 0x005459a8: sh $v1, 0x76b4($s0)
    v1 = *(int16_t*)((s0) + 0x76b4);                            // 0x005459ac: lh $v1, 0x76b4($s0)
    if (v1 >= 0) goto label_0x5459c8;                           // 0x005459b0: bgez $v1, 0x5459c8
    /* nop */                                                   // 0x005459b4: nop 
    v1 = *(int8_t*)((s0) + 0x76b1);                             // 0x005459b8: lb $v1, 0x76b1($s0)
    v1 = v1 + 1;                                                // 0x005459bc: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x76b1) = v1;                            // 0x005459c0: sb $v1, 0x76b1($s0)
    *(uint8_t*)((s0) + 0x76b2) = 0;                             // 0x005459c4: sb $zero, 0x76b2($s0)
label_0x5459c8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005459c8: ld $ra, 0x10($sp)
label_0x5459cc:
    s0 = *(vec128_t*)(sp);                                      // 0x005459cc: lq $s0, 0($sp)
    return;                                                     // 0x005459d0: jr $ra
    sp = sp + 0x20;                                             // 0x005459d4: addiu $sp, $sp, 0x20
}