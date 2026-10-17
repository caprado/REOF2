void func_005459d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x005459d0: lui $at, 0x31
    v0 = 0x28;                                                  // 0x005459d4: addiu $v0, $zero, 0x28
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x005459d8: lhu $v1, 0x37ba($at)
    if (v1 == v0) goto label_0x545aa8;                          // 0x005459dc: beq $v1, $v0, 0x545aa8
    v0 = 0x1e;                                                  // 0x005459e0: addiu $v0, $zero, 0x1e
    if (v1 == v0) goto label_0x545a8c;                          // 0x005459e4: beq $v1, $v0, 0x545a8c
    /* nop */                                                   // 0x005459e8: nop 
    v0 = 0x1a;                                                  // 0x005459ec: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x545a70;                          // 0x005459f0: beq $v1, $v0, 0x545a70
    v0 = 0xf;                                                   // 0x005459f4: addiu $v0, $zero, 0xf
    if (v1 == v0) goto label_0x545a54;                          // 0x005459f8: beq $v1, $v0, 0x545a54
    /* nop */                                                   // 0x005459fc: nop 
    v0 = 0xa;                                                   // 0x00545a00: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x545a38;                          // 0x00545a04: beq $v1, $v0, 0x545a38
    v0 = 6;                                                     // 0x00545a08: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x545a1c;                          // 0x00545a0c: beq $v1, $v0, 0x545a1c
    /* nop */                                                   // 0x00545a10: nop 
    goto label_0x545ac0;                                        // 0x00545a14: b 0x545ac0
    v0 = 0;                                                     // 0x00545a18: move $v0, $zero
label_0x545a1c:
    v1 = a0 & 0xff;                                             // 0x00545a1c: andi $v1, $a0, 0xff
    v0 = 0x75 << 16;                                            // 0x00545a20: lui $v0, 0x75
    v0 = 0x0074ecf0;  // v0 + -0x1310                           // 0x00545a24: addiu $v0, $v0, -0x1310
    v1 = v1 << 2;                                               // 0x00545a28: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00545a2c: addu $v0, $v0, $v1
    goto label_0x545ac0;                                        // 0x00545a30: b 0x545ac0
    v0 = *(int32_t*)(v0);                                       // 0x00545a34: lw $v0, 0($v0)
label_0x545a38:
    v1 = a0 & 0xff;                                             // 0x00545a38: andi $v1, $a0, 0xff
    v0 = 0x75 << 16;                                            // 0x00545a3c: lui $v0, 0x75
    v0 = 0x00750ed0;  // v0 + 0xed0                             // 0x00545a40: addiu $v0, $v0, 0xed0
    v1 = v1 << 2;                                               // 0x00545a44: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00545a48: addu $v0, $v0, $v1
    goto label_0x545ac0;                                        // 0x00545a4c: b 0x545ac0
    v0 = *(int32_t*)(v0);                                       // 0x00545a50: lw $v0, 0($v0)
label_0x545a54:
    v1 = a0 & 0xff;                                             // 0x00545a54: andi $v1, $a0, 0xff
    v0 = 0x75 << 16;                                            // 0x00545a58: lui $v0, 0x75
    v0 = 0x0074fdc0;  // v0 + -0x240                            // 0x00545a5c: addiu $v0, $v0, -0x240
    v1 = v1 << 2;                                               // 0x00545a60: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00545a64: addu $v0, $v0, $v1
    goto label_0x545ac0;                                        // 0x00545a68: b 0x545ac0
    v0 = *(int32_t*)(v0);                                       // 0x00545a6c: lw $v0, 0($v0)
label_0x545a70:
    v1 = a0 & 0xff;                                             // 0x00545a70: andi $v1, $a0, 0xff
    v0 = 0x75 << 16;                                            // 0x00545a74: lui $v0, 0x75
    v0 = 0x00750440;  // v0 + 0x440                             // 0x00545a78: addiu $v0, $v0, 0x440
    v1 = v1 << 2;                                               // 0x00545a7c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00545a80: addu $v0, $v0, $v1
    goto label_0x545ac0;                                        // 0x00545a84: b 0x545ac0
    v0 = *(int32_t*)(v0);                                       // 0x00545a88: lw $v0, 0($v0)
label_0x545a8c:
    v1 = a0 & 0xff;                                             // 0x00545a8c: andi $v1, $a0, 0xff
    v0 = 0x25 << 16;                                            // 0x00545a90: lui $v0, 0x25
    v0 = 0x0024a628;  // v0 + -0x59d8                           // 0x00545a94: addiu $v0, $v0, -0x59d8
    v1 = v1 << 2;                                               // 0x00545a98: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00545a9c: addu $v0, $v0, $v1
    goto label_0x545ac0;                                        // 0x00545aa0: b 0x545ac0
    v0 = *(int32_t*)(v0);                                       // 0x00545aa4: lw $v0, 0($v0)
label_0x545aa8:
    v1 = a0 & 0xff;                                             // 0x00545aa8: andi $v1, $a0, 0xff
    v0 = 0x77 << 16;                                            // 0x00545aac: lui $v0, 0x77
    v0 = 0x0076ae20;  // v0 + -0x51e0                           // 0x00545ab0: addiu $v0, $v0, -0x51e0
    v1 = v1 << 2;                                               // 0x00545ab4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00545ab8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00545abc: lw $v0, 0($v0)
label_0x545ac0:
    return;                                                     // 0x00545ac0: jr $ra
}