void func_0055d830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055d830: addiu $sp, $sp, -0x20
    v0 = 0x100 << 16;                                           // 0x0055d834: lui $v0, 0x100
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055d838: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055d83c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0055d840: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0055d844: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x0055d848: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0055d84c: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x0055d850: lw $v1, 0xbbc($a0)
    v1 = v1 | 0x40;                                             // 0x0055d854: ori $v1, $v1, 0x40
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x0055d858: sw $v1, 0xbbc($a0)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x0055d85c: lw $v1, 0xbbc($a0)
    v0 = v1 | v0;                                               // 0x0055d860: or $v0, $v1, $v0
    *(uint32_t*)((a0) + 0xbbc) = v0;                            // 0x0055d864: sw $v0, 0xbbc($a0)
    func_0063b190();  // 63b190                                 // 0x0055d868: jal 0x63b190
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x0055d86c: sb $zero, 0x54f($a0)
    if (v0 == 0) goto label_0x55d87c;                           // 0x0055d870: beqz $v0, 0x55d87c
    /* nop */                                                   // 0x0055d874: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055d878: sb $zero, 0xa($s0)
label_0x55d87c:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055d87c: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x0055d880: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55d910;                          // 0x0055d884: beq $a0, $v1, 0x55d910
    v1 = 1;                                                     // 0x0055d888: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55d8d0;                          // 0x0055d88c: beq $a0, $v1, 0x55d8d0
    /* nop */                                                   // 0x0055d890: nop 
    if (a0 == 0) goto label_0x55d8a4;                           // 0x0055d894: beqz $a0, 0x55d8a4
    /* nop */                                                   // 0x0055d898: nop 
    goto label_0x55d924;                                        // 0x0055d89c: b 0x55d924
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055d8a0: ld $ra, 0x10($sp)
label_0x55d8a4:
    v0 = 0x30;                                                  // 0x0055d8a4: addiu $v0, $zero, 0x30
    a0 = s0;                                                    // 0x0055d8a8: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0055d8ac: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0055d8b0: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0055d8b4: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055d8b8: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0055d8bc: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055d8c0: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055d8c4: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0055d8c8: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0055d8cc: sw $zero, 0x4ec($s0)
label_0x55d8d0:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055d8d0: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0055d8d4: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0055d8d8: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0055d8dc: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055d8e0: sb $v0, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x0055d8e4: lui $v0, 0x41a0
    a1 = 0x71 << 16;                                            // 0x0055d8e8: lui $a1, 0x71
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055d8ec: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0055d8f0: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055d8f4: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0055d8f8: jal 0x5a4ff0
    a1 = 0x007179a8;  // a1 + 0x79a8                            // 0x0055d8fc: addiu $a1, $a1, 0x79a8
    func_0055efb0();  // 55efb0                                 // 0x0055d900: jal 0x55efb0
    a0 = s0;                                                    // 0x0055d904: move $a0, $s0
    goto label_0x55d920;                                        // 0x0055d908: b 0x55d920
    /* nop */                                                   // 0x0055d90c: nop 
label_0x55d910:
    v0 = 0x3f80 << 16;                                          // 0x0055d910: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055d914: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0055d918: jal 0x55eb00
    a0 = s0;                                                    // 0x0055d91c: move $a0, $s0
label_0x55d920:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055d920: ld $ra, 0x10($sp)
label_0x55d924:
    s0 = *(vec128_t*)(sp);                                      // 0x0055d924: lq $s0, 0($sp)
    return;                                                     // 0x0055d928: jr $ra
    sp = sp + 0x20;                                             // 0x0055d92c: addiu $sp, $sp, 0x20
}