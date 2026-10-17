void func_0060d7e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060d7e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060d7e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060d7e8: sq $s0, 0($sp)
    func_0063b190();  // 63b190                                 // 0x0060d7ec: jal 0x63b190
    s0 = a0;                                                    // 0x0060d7f0: move $s0, $a0
    if (v0 == 0) goto label_0x60d800;                           // 0x0060d7f4: beqz $v0, 0x60d800
    /* nop */                                                   // 0x0060d7f8: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060d7fc: sb $zero, 0xa($s0)
label_0x60d800:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060d800: lbu $v1, 0xa($s0)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x0060d804: sltiu $at, $v1, 6
    if (at == 0) goto label_0x60d9b8;                           // 0x0060d808: beqz $at, 0x60d9b8
    a0 = 0x75 << 16;                                            // 0x0060d80c: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x0060d810: sll $v1, $v1, 2
    a0 = 0x00752fd0;  // a0 + 0x2fd0                            // 0x0060d814: addiu $a0, $a0, 0x2fd0
    v1 = v1 + a0;                                               // 0x0060d818: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0060d81c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0060d820: jr $v1
    /* nop */                                                   // 0x0060d824: nop 
label_0x60d828:
    v1 = 0x41;                                                  // 0x0060d828: addiu $v1, $zero, 0x41
    v0 = 1;                                                     // 0x0060d82c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0060d830: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x0060d834: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x0060d838: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x0060d83c: sb $v0, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060d840: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0060d844: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0060d848: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060d84c: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060d850: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060d854: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060d858: sw $zero, 0x4ec($s0)
    func_001afb80();  // 1afb80                                 // 0x0060d85c: jal 0x1afb80
    *(uint16_t*)((s0) + 0xbe0) = 0;                             // 0x0060d860: sh $zero, 0xbe0($s0)
    v1 = 1;                                                     // 0x0060d864: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x60d880;                          // 0x0060d868: bne $v0, $v1, 0x60d880
    at = 0x39 << 16;                                            // 0x0060d86c: lui $at, 0x39
    v0 = g_0038ade0;  // Global at 0x0038ade0                   // 0x0060d870: lw $v0, -0x5220($at)
    v0 = v0 + 1;                                                // 0x0060d874: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x0060d878: lui $at, 0x39
    g_0038ade0 = v0;  // Global at 0x0038ade0                   // 0x0060d87c: sw $v0, -0x5220($at)
label_0x60d880:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060d880: lbu $v1, 0xa($s0)
    v0 = 0xff;                                                  // 0x0060d884: addiu $v0, $zero, 0xff
    a0 = s0;                                                    // 0x0060d888: move $a0, $s0
    v1 = v1 + 1;                                                // 0x0060d88c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060d890: sb $v1, 0xa($s0)
    func_0055eff0();  // 55eff0                                 // 0x0060d894: jal 0x55eff0
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x0060d898: sb $v0, 0x32($s0)
    v0 = 0x4120 << 16;                                          // 0x0060d89c: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060d8a0: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060d8a4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0060d8a8: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060d8ac: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0060d8b0: jal 0x5a4ff0
    a1 = 0x0071e010;  // a1 + -0x1ff0                           // 0x0060d8b4: addiu $a1, $a1, -0x1ff0
    func_0055efb0();  // 55efb0                                 // 0x0060d8b8: jal 0x55efb0
    a0 = s0;                                                    // 0x0060d8bc: move $a0, $s0
    goto label_0x60d9bc;                                        // 0x0060d8c0: b 0x60d9bc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060d8c4: ld $ra, 0x10($sp)
label_0x60d8c8:
    v0 = 0x3f80 << 16;                                          // 0x0060d8c8: lui $v0, 0x3f80
    v1 = 0xff;                                                  // 0x0060d8cc: addiu $v1, $zero, 0xff
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060d8d0: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0060d8d4: sb $v1, 0x32($s0)
    func_0055eb00();  // 55eb00                                 // 0x0060d8d8: jal 0x55eb00
    a0 = s0;                                                    // 0x0060d8dc: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0060d8e0: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4220 << 16;                                          // 0x0060d8e4: lui $v1, 0x4220
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0060d8e8: mtc1 $v1, $f0
    /* nop */                                                   // 0x0060d8ec: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0060d8f0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x60d9b8;                          // 0x0060d8f4: bc1t 0x60d9b8
    /* nop */                                                   // 0x0060d8f8: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060d8fc: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0060d900: addiu $v1, $v1, 1
    goto label_0x60d9b8;                                        // 0x0060d904: b 0x60d9b8
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060d908: sb $v1, 0xa($s0)
label_0x60d90c:
    v0 = 0x3f80 << 16;                                          // 0x0060d90c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060d910: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060d914: jal 0x55eb00
    a0 = s0;                                                    // 0x0060d918: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0060d91c: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0060d920: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0060d924: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x60d9b8;                          // 0x0060d928: bne $a0, $v1, 0x60d9b8
    /* nop */                                                   // 0x0060d92c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060d930: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0060d934: addiu $v1, $v1, 1
    goto label_0x60d9b8;                                        // 0x0060d938: b 0x60d9b8
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060d93c: sb $v1, 0xa($s0)
label_0x60d940:
    v1 = 2;                                                     // 0x0060d940: addiu $v1, $zero, 2
    v0 = 0x10;                                                  // 0x0060d944: addiu $v0, $zero, 0x10
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0060d948: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0060d94c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0060d950: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060d954: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060d958: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060d95c: sb $zero, 0xb($s0)
    goto label_0x60d9b8;                                        // 0x0060d960: b 0x60d9b8
    /* nop */                                                   // 0x0060d964: nop 
label_0x60d968:
    v0 = 0x3f80 << 16;                                          // 0x0060d968: lui $v0, 0x3f80
    v1 = 0xff;                                                  // 0x0060d96c: addiu $v1, $zero, 0xff
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060d970: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0060d974: sb $v1, 0x32($s0)
    func_0055eb00();  // 55eb00                                 // 0x0060d978: jal 0x55eb00
    a0 = s0;                                                    // 0x0060d97c: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0060d980: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4220 << 16;                                          // 0x0060d984: lui $v1, 0x4220
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0060d988: mtc1 $v1, $f0
    /* nop */                                                   // 0x0060d98c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0060d990: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x60d9b8;                          // 0x0060d994: bc1t 0x60d9b8
    v1 = 2;                                                     // 0x0060d998: addiu $v1, $zero, 2
    v0 = 0xf;                                                   // 0x0060d99c: addiu $v0, $zero, 0xf
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0060d9a0: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0060d9a4: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0060d9a8: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060d9ac: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060d9b0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060d9b4: sb $zero, 0xb($s0)
label_0x60d9b8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060d9b8: ld $ra, 0x10($sp)
label_0x60d9bc:
    s0 = *(vec128_t*)(sp);                                      // 0x0060d9bc: lq $s0, 0($sp)
    return;                                                     // 0x0060d9c0: jr $ra
    sp = sp + 0x20;                                             // 0x0060d9c4: addiu $sp, $sp, 0x20
}