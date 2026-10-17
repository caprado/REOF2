void func_00607050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00607050: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00607054: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00607058: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x0060705c: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x00607060: move $s0, $a0
    v0 = v0 | 0x1f;                                             // 0x00607064: ori $v0, $v0, 0x1f
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00607068: sh $v0, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0060706c: jal 0x63b190
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x00607070: sb $zero, 0x54f($a0)
    if (v0 == 0) goto label_0x607080;                           // 0x00607074: beqz $v0, 0x607080
    /* nop */                                                   // 0x00607078: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060707c: sb $zero, 0xa($s0)
label_0x607080:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00607080: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x00607084: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x607114;                          // 0x00607088: beq $a0, $v1, 0x607114
    v1 = 1;                                                     // 0x0060708c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6070d4;                          // 0x00607090: beq $a0, $v1, 0x6070d4
    /* nop */                                                   // 0x00607094: nop 
    if (a0 == 0) goto label_0x6070a8;                           // 0x00607098: beqz $a0, 0x6070a8
    /* nop */                                                   // 0x0060709c: nop 
    goto label_0x607128;                                        // 0x006070a0: b 0x607128
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006070a4: ld $ra, 0x10($sp)
label_0x6070a8:
    v0 = 0x31;                                                  // 0x006070a8: addiu $v0, $zero, 0x31
    a0 = s0;                                                    // 0x006070ac: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x006070b0: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x006070b4: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x006070b8: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006070bc: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006070c0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006070c4: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x006070c8: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x006070cc: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x006070d0: sw $zero, 0x4ec($s0)
label_0x6070d4:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006070d4: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006070d8: move $a0, $s0
    v0 = v0 + 1;                                                // 0x006070dc: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x006070e0: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006070e4: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006070e8: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x006070ec: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006070f0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006070f4: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006070f8: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x006070fc: jal 0x5a4ff0
    a1 = 0x0071dd18;  // a1 + -0x22e8                           // 0x00607100: addiu $a1, $a1, -0x22e8
    func_0055efb0();  // 55efb0                                 // 0x00607104: jal 0x55efb0
    a0 = s0;                                                    // 0x00607108: move $a0, $s0
    goto label_0x607124;                                        // 0x0060710c: b 0x607124
    /* nop */                                                   // 0x00607110: nop 
label_0x607114:
    v0 = 0x3f80 << 16;                                          // 0x00607114: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00607118: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060711c: jal 0x55eb00
    a0 = s0;                                                    // 0x00607120: move $a0, $s0
label_0x607124:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00607124: ld $ra, 0x10($sp)
label_0x607128:
    s0 = *(vec128_t*)(sp);                                      // 0x00607128: lq $s0, 0($sp)
    return;                                                     // 0x0060712c: jr $ra
    sp = sp + 0x20;                                             // 0x00607130: addiu $sp, $sp, 0x20
}