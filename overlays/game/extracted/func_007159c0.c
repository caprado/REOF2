void func_007159c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007159c0: addiu $sp, $sp, -0x40
    v1 = 1;                                                     // 0x007159c4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007159c8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x007159cc: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x007159d0: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x007159d4: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x007159d8: swc1 $f20, 0($sp)
    s0 = 0x47 << 16;                                            // 0x007159dc: lui $s0, 0x47
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x007159e0: lbu $a0, 8($a0)
    FPU_F20 = *(float*)((gp) + -0x7eac);  // Load float         // 0x007159e4: lwc1 $f20, -0x7eac($gp)
    if (a0 == v1) goto label_0x715a60;                          // 0x007159e8: beq $a0, $v1, 0x715a60
    s0 = 0x004747e0;  // s0 + 0x47e0                            // 0x007159ec: addiu $s0, $s0, 0x47e0
    if (a0 == 0) goto label_0x715a00;                           // 0x007159f0: beqz $a0, 0x715a00
    /* nop */                                                   // 0x007159f4: nop 
    goto label_0x715afc;                                        // 0x007159f8: b 0x715afc
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007159fc: ld $ra, 0x30($sp)
label_0x715a00:
    v0 = a0 + 1;                                                // 0x00715a00: addiu $v0, $a0, 1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00715a04: sb $v0, 8($s1)
    func_00550790();  // 550790                                 // 0x00715a08: jal 0x550790
    a0 = *(uint8_t*)((s1) + 4);                                 // 0x00715a0c: lbu $a0, 4($s1)
    *(uint8_t*)((s1) + 6) = v0;                                 // 0x00715a10: sb $v0, 6($s1)
    a1 = s1 + 0x30;                                             // 0x00715a14: addiu $a1, $s1, 0x30
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x00715a18: lbu $v0, 6($s1)
    a0 = 8;                                                     // 0x00715a1c: addiu $a0, $zero, 8
    v0 = v0 << 6;                                               // 0x00715a20: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x00715a24: addu $v0, $v0, $s0
    a2 = v0 + 0xb20;                                            // 0x00715a28: addiu $a2, $v0, 0xb20
label_0x715a2c:
    v1 = *(int32_t*)(a2);                                       // 0x00715a2c: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00715a30: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00715a34: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00715a38: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00715a3c: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00715a40: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x715a2c;                            // 0x00715a44: bgtz $a0, 0x715a2c
    a1 = a1 + 8;                                                // 0x00715a48: addiu $a1, $a1, 8
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x00715a4c: lbu $a0, 6($s1)
    func_005a8e50();  // 5a8e50                                 // 0x00715a50: jal 0x5a8e50
    a1 = s1 + 0x30;                                             // 0x00715a54: addiu $a1, $s1, 0x30
    goto label_0x715af8;                                        // 0x00715a58: b 0x715af8
    /* nop */                                                   // 0x00715a5c: nop 
label_0x715a60:
    func_0018fba0();  // 18fba0                                 // 0x00715a60: jal 0x18fba0
    a0 = s1 + 0x30;                                             // 0x00715a64: addiu $a0, $s1, 0x30
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x00715a68: lbu $v0, 5($s1)
    if (v0 == 0) goto label_0x715a7c;                           // 0x00715a6c: beqz $v0, 0x715a7c
    /* nop */                                                   // 0x00715a70: nop 
    FPU_F0 = *(float*)((gp) + -0x7eac);  // Load float          // 0x00715a74: lwc1 $f0, -0x7eac($gp)
    FPU_F20 = -FPU_F0;                                          // 0x00715a78: neg.s $f20, $f0
label_0x715a7c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00715a7c: mtc1 $zero, $f12
    a0 = s1 + 0x30;                                             // 0x00715a80: addiu $a0, $s1, 0x30
    FPU_F13 = FPU_F20;                                          // 0x00715a84: mov.s $f13, $f20
    func_00190420();  // 190420                                 // 0x00715a88: jal 0x190420
    FPU_F14 = FPU_F12;                                          // 0x00715a8c: mov.s $f14, $f12
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x00715a90: lbu $v0, 6($s1)
    a0 = s1 + 0x30;                                             // 0x00715a94: addiu $a0, $s1, 0x30
    v0 = v0 << 6;                                               // 0x00715a98: sll $v0, $v0, 6
    v0 = s0 + v0;                                               // 0x00715a9c: addu $v0, $s0, $v0
    func_00191190();  // 191190                                 // 0x00715aa0: jal 0x191190
    a1 = v0 + 0xb20;                                            // 0x00715aa4: addiu $a1, $v0, 0xb20
    v1 = *(uint8_t*)((s1) + 6);                                 // 0x00715aa8: lbu $v1, 6($s1)
    v1 = v1 << 6;                                               // 0x00715aac: sll $v1, $v1, 6
    v1 = v1 + s0;                                               // 0x00715ab0: addu $v1, $v1, $s0
    FPU_F0 = *(float*)((v1) + 0xb50);  // Load float            // 0x00715ab4: lwc1 $f0, 0xb50($v1)
    *(float*)((s1) + 0x60) = FPU_F0;  // Store float            // 0x00715ab8: swc1 $f0, 0x60($s1)
    v1 = *(uint8_t*)((s1) + 6);                                 // 0x00715abc: lbu $v1, 6($s1)
    v1 = v1 << 6;                                               // 0x00715ac0: sll $v1, $v1, 6
    v1 = v1 + s0;                                               // 0x00715ac4: addu $v1, $v1, $s0
    FPU_F0 = *(float*)((v1) + 0xb54);  // Load float            // 0x00715ac8: lwc1 $f0, 0xb54($v1)
    *(float*)((s1) + 0x64) = FPU_F0;  // Store float            // 0x00715acc: swc1 $f0, 0x64($s1)
    v1 = *(uint8_t*)((s1) + 6);                                 // 0x00715ad0: lbu $v1, 6($s1)
    v1 = v1 << 6;                                               // 0x00715ad4: sll $v1, $v1, 6
    v1 = v1 + s0;                                               // 0x00715ad8: addu $v1, $v1, $s0
    FPU_F0 = *(float*)((v1) + 0xb58);  // Load float            // 0x00715adc: lwc1 $f0, 0xb58($v1)
    *(float*)((s1) + 0x68) = FPU_F0;  // Store float            // 0x00715ae0: swc1 $f0, 0x68($s1)
    v1 = *(uint8_t*)((s1) + 6);                                 // 0x00715ae4: lbu $v1, 6($s1)
    v1 = v1 << 6;                                               // 0x00715ae8: sll $v1, $v1, 6
    v1 = v1 + s0;                                               // 0x00715aec: addu $v1, $v1, $s0
    FPU_F0 = *(float*)((v1) + 0xb5c);  // Load float            // 0x00715af0: lwc1 $f0, 0xb5c($v1)
    *(float*)((s1) + 0x6c) = FPU_F0;  // Store float            // 0x00715af4: swc1 $f0, 0x6c($s1)
label_0x715af8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00715af8: ld $ra, 0x30($sp)
label_0x715afc:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00715afc: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00715b00: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00715b04: lq $s0, 0x10($sp)
    return;                                                     // 0x00715b08: jr $ra
    sp = sp + 0x40;                                             // 0x00715b0c: addiu $sp, $sp, 0x40
}