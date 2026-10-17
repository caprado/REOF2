void func_00558350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00558350: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00558354: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00558358: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x0055835c: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x00558360: move $s0, $a0
    v0 = v0 | 0x1f;                                             // 0x00558364: ori $v0, $v0, 0x1f
    func_0063b190();  // 63b190                                 // 0x00558368: jal 0x63b190
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0055836c: sh $v0, 0x546($a0)
    if (v0 == 0) goto label_0x55837c;                           // 0x00558370: beqz $v0, 0x55837c
    /* nop */                                                   // 0x00558374: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00558378: sb $zero, 0xa($s0)
label_0x55837c:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055837c: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x00558380: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x558418;                          // 0x00558384: beq $a0, $v1, 0x558418
    v1 = 1;                                                     // 0x00558388: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5583d8;                          // 0x0055838c: beq $a0, $v1, 0x5583d8
    /* nop */                                                   // 0x00558390: nop 
    if (a0 == 0) goto label_0x5583a4;                           // 0x00558394: beqz $a0, 0x5583a4
    /* nop */                                                   // 0x00558398: nop 
    goto label_0x55842c;                                        // 0x0055839c: b 0x55842c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005583a0: ld $ra, 0x10($sp)
label_0x5583a4:
    v0 = 0x27;                                                  // 0x005583a4: addiu $v0, $zero, 0x27
    a0 = s0;                                                    // 0x005583a8: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x005583ac: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x005583b0: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x005583b4: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005583b8: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005583bc: move $a0, $s0
    v0 = v0 + 1;                                                // 0x005583c0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005583c4: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x005583c8: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x005583cc: sw $zero, 0x4e8($s0)
    func_00559240();  // 559240                                 // 0x005583d0: jal 0x559240
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x005583d4: sw $zero, 0x4ec($s0)
label_0x5583d8:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005583d8: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005583dc: move $a0, $s0
    v0 = v0 + 1;                                                // 0x005583e0: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x005583e4: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005583e8: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x005583ec: lui $v0, 0x4120
    a1 = 0x71 << 16;                                            // 0x005583f0: lui $a1, 0x71
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005583f4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005583f8: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005583fc: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x00558400: jal 0x5a4ff0
    a1 = 0x007176a0;  // a1 + 0x76a0                            // 0x00558404: addiu $a1, $a1, 0x76a0
    func_0055efb0();  // 55efb0                                 // 0x00558408: jal 0x55efb0
    a0 = s0;                                                    // 0x0055840c: move $a0, $s0
    goto label_0x558428;                                        // 0x00558410: b 0x558428
    /* nop */                                                   // 0x00558414: nop 
label_0x558418:
    v0 = 0x3f80 << 16;                                          // 0x00558418: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055841c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00558420: jal 0x55eb00
    a0 = s0;                                                    // 0x00558424: move $a0, $s0
label_0x558428:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00558428: ld $ra, 0x10($sp)
label_0x55842c:
    s0 = *(vec128_t*)(sp);                                      // 0x0055842c: lq $s0, 0($sp)
    return;                                                     // 0x00558430: jr $ra
    sp = sp + 0x20;                                             // 0x00558434: addiu $sp, $sp, 0x20
}