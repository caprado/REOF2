void func_00701a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x00701a70: lbu $a2, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x00701a74: lui $v1, 0x76
    v0 = 0x75 << 16;                                            // 0x00701a78: lui $v0, 0x75
    v1 = 0x00760675;  // v1 + 0x675                             // 0x00701a7c: addiu $v1, $v1, 0x675
    v0 = 0x0074ffd0;  // v0 + -0x30                             // 0x00701a80: addiu $v0, $v0, -0x30
    a1 = a2 << 1;                                               // 0x00701a84: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00701a88: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x00701a8c: sll $a1, $a1, 5
    a1 = v1 + a1;                                               // 0x00701a90: addu $a1, $v1, $a1
    v1 = *(uint8_t*)(a1);                                       // 0x00701a94: lbu $v1, 0($a1)
    v1 = v1 | 0x10;                                             // 0x00701a98: ori $v1, $v1, 0x10
    *(uint8_t*)(a1) = v1;                                       // 0x00701a9c: sb $v1, 0($a1)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00701aa0: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x00701aa4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00701aa8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00701aac: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00701ab0: jr $v0
    /* nop */                                                   // 0x00701ab4: nop 
    /* nop */                                                   // 0x00701ab8: nop 
    /* nop */                                                   // 0x00701abc: nop 
label_0x701ac0:
    sp = sp + -0x20;                                            // 0x00701ac0: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x00701ac4: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00701ac8: sd $ra, 0x10($sp)
    a2 = 0xff;                                                  // 0x00701acc: addiu $a2, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00701ad0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00701ad4: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x00701ad8: sb $a2, 0x32($a0)
    v1 = 1;                                                     // 0x00701adc: addiu $v1, $zero, 1
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00701ae0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x701b8c;                          // 0x00701ae4: beq $a1, $v1, 0x701b8c
    s0 = a0;                                                    // 0x00701ae8: move $s0, $a0
    if (a1 == a2) goto label_0x701b0c;                          // 0x00701aec: beq $a1, $a2, 0x701b0c
    /* nop */                                                   // 0x00701af0: nop 
    if (a1 == 0) goto label_0x701b04;                           // 0x00701af4: beqz $a1, 0x701b04
    /* nop */                                                   // 0x00701af8: nop 
    goto label_0x701bb0;                                        // 0x00701afc: b 0x701bb0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00701b00: ld $ra, 0x10($sp)
label_0x701b04:
    func_00615060();  // 615060                                 // 0x00701b04: jal 0x615060
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x00701b08: lbu $a1, 3($s0)
label_0x701b0c:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00701b0c: lbu $v1, 0xa($s0)
    v0 = 0xff;                                                  // 0x00701b10: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x701b28;                          // 0x00701b14: bne $v1, $v0, 0x701b28
    v0 = 1;                                                     // 0x00701b18: addiu $v0, $zero, 1
    v0 = 0x3e;                                                  // 0x00701b1c: addiu $v0, $zero, 0x3e
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00701b20: sb $v0, 0xc54($s0)
    v0 = 1;                                                     // 0x00701b24: addiu $v0, $zero, 1
label_0x701b28:
    at = 0x72 << 16;                                            // 0x00701b28: lui $at, 0x72
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00701b2c: sb $v0, 0xa($s0)
    v1 = g_0071a0d4;  // Global at 0x0071a0d4                   // 0x00701b30: lh $v1, -0x5f2c($at)
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00701b34: lhu $v0, 0x1f2($s0)
    if (v1 != v0) goto label_0x701b5c;                          // 0x00701b38: bne $v1, $v0, 0x701b5c
    /* nop */                                                   // 0x00701b3c: nop 
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00701b40: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x00701b44: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00701b48: sh $v0, 0x92($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00701b4c: lw $v0, 0x34($s0)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x00701b50: lw $v0, 0x824($v0)
    func_0018fbd0();  // 18fbd0                                 // 0x00701b54: jal 0x18fbd0
    a0 = v0 + 0x40;                                             // 0x00701b58: addiu $a0, $v0, 0x40
label_0x701b5c:
    a1 = *(uint8_t*)((s0) + 0xb37);                             // 0x00701b5c: lbu $a1, 0xb37($s0)
    v0 = 0x4170 << 16;                                          // 0x00701b60: lui $v0, 0x4170
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00701b64: mtc1 $v0, $f13
    v1 = 0x0024a590;  // gp-0x6b60                              // 0x00701b68: addiu $v1, $gp, -0x6b60
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00701b6c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00701b70: move $a0, $s0
    v0 = v1 + a1;                                               // 0x00701b74: addu $v0, $v1, $a1
    a1 = *(uint8_t*)(v0);                                       // 0x00701b78: lbu $a1, 0($v0)
    func_00701f10();  // 701f10                                 // 0x00701b7c: jal 0x701f10
    a2 = 0;                                                     // 0x00701b80: move $a2, $zero
    goto label_0x701bac;                                        // 0x00701b84: b 0x701bac
    /* nop */                                                   // 0x00701b88: nop 
label_0x701b8c:
    v0 = 0x3f80 << 16;                                          // 0x00701b8c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00701b90: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00701b94: jal 0x55eb00
    /* nop */                                                   // 0x00701b98: nop 
    if (v0 == 0) goto label_0x701bac;                           // 0x00701b9c: beqz $v0, 0x701bac
    a0 = s0;                                                    // 0x00701ba0: move $a0, $s0
    func_00701fe0();  // 701fe0                                 // 0x00701ba4: jal 0x701fe0
    /* nop */                                                   // 0x00701ba8: nop 
label_0x701bac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00701bac: ld $ra, 0x10($sp)
label_0x701bb0:
    s0 = *(vec128_t*)(sp);                                      // 0x00701bb0: lq $s0, 0($sp)
    return;                                                     // 0x00701bb4: jr $ra
    sp = sp + 0x20;                                             // 0x00701bb8: addiu $sp, $sp, 0x20
}