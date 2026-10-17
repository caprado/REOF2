void func_00606390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00606390: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00606394: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00606398: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060639c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x006063a0: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x006063a4: move $s0, $a0
    v1 = v1 | 0x14;                                             // 0x006063a8: ori $v1, $v1, 0x14
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006063ac: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x006063b0: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006063b4: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x6063c4;                           // 0x006063b8: beqz $v0, 0x6063c4
    /* nop */                                                   // 0x006063bc: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006063c0: sb $zero, 0xa($s0)
label_0x6063c4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006063c4: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x006063c8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x606458;                          // 0x006063cc: beq $a0, $v1, 0x606458
    v1 = 1;                                                     // 0x006063d0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x606418;                          // 0x006063d4: beq $a0, $v1, 0x606418
    /* nop */                                                   // 0x006063d8: nop 
    if (a0 == 0) goto label_0x6063ec;                           // 0x006063dc: beqz $a0, 0x6063ec
    /* nop */                                                   // 0x006063e0: nop 
    goto label_0x60646c;                                        // 0x006063e4: b 0x60646c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006063e8: ld $ra, 0x10($sp)
label_0x6063ec:
    v0 = 0x2d;                                                  // 0x006063ec: addiu $v0, $zero, 0x2d
    a0 = s0;                                                    // 0x006063f0: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x006063f4: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x006063f8: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x006063fc: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00606400: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00606404: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00606408: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060640c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00606410: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00606414: sw $zero, 0x4ec($s0)
label_0x606418:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00606418: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0060641c: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00606420: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x00606424: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00606428: sb $v0, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x0060642c: lui $v0, 0x41a0
    a1 = 0x72 << 16;                                            // 0x00606430: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00606434: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00606438: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060643c: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x00606440: jal 0x5a4ff0
    a1 = 0x0071dcb0;  // a1 + -0x2350                           // 0x00606444: addiu $a1, $a1, -0x2350
    func_0055efb0();  // 55efb0                                 // 0x00606448: jal 0x55efb0
    a0 = s0;                                                    // 0x0060644c: move $a0, $s0
    goto label_0x606468;                                        // 0x00606450: b 0x606468
    /* nop */                                                   // 0x00606454: nop 
label_0x606458:
    v0 = 0x3f80 << 16;                                          // 0x00606458: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060645c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00606460: jal 0x55eb00
    a0 = s0;                                                    // 0x00606464: move $a0, $s0
label_0x606468:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00606468: ld $ra, 0x10($sp)
label_0x60646c:
    s0 = *(vec128_t*)(sp);                                      // 0x0060646c: lq $s0, 0($sp)
    return;                                                     // 0x00606470: jr $ra
    sp = sp + 0x20;                                             // 0x00606474: addiu $sp, $sp, 0x20
}