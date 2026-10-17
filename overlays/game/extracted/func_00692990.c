void func_00692990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 8;                                                     // 0x00692990: addiu $v0, $zero, 8
    if (a0 != v0) goto label_0x6929f0;                          // 0x00692994: bne $a0, $v0, 0x6929f0
    v1 = 0x76 << 16;                                            // 0x00692998: lui $v1, 0x76
    if (a2 == 0) goto label_0x6929b0;                           // 0x0069299c: beqz $a2, 0x6929b0
    at = 0x76 << 16;                                            // 0x006929a0: lui $at, 0x76
    at = 0x76 << 16;                                            // 0x006929a4: lui $at, 0x76
    goto label_0x6929b4;                                        // 0x006929a8: b 0x6929b4
    v1 = g_007604dc;  // Global at 0x007604dc                   // 0x006929ac: lw $v1, 0x4dc($at)
label_0x6929b0:
    v1 = g_007604c8;  // Global at 0x007604c8                   // 0x006929b0: lw $v1, 0x4c8($at)
label_0x6929b4:
    if (v1 != 0) goto label_0x6929c4;                           // 0x006929b4: bnez $v1, 0x6929c4
    v0 = a1 << 2;                                               // 0x006929b8: sll $v0, $a1, 2
    goto label_0x692a8c;                                        // 0x006929bc: b 0x692a8c
    v0 = 0;                                                     // 0x006929c0: move $v0, $zero
label_0x6929c4:
    v0 = v1 + v0;                                               // 0x006929c4: addu $v0, $v1, $v0
    a0 = *(int32_t*)(v0);                                       // 0x006929c8: lw $a0, 0($v0)
    if (a0 != 0) goto label_0x6929dc;                           // 0x006929cc: bnez $a0, 0x6929dc
    at = 0x31 << 16;                                            // 0x006929d0: lui $at, 0x31
    goto label_0x692a8c;                                        // 0x006929d4: b 0x692a8c
    v0 = 0;                                                     // 0x006929d8: move $v0, $zero
label_0x6929dc:
    v0 = 5 << 16;                                               // 0x006929dc: lui $v0, 5
    v1 = g_00313828;  // Global at 0x00313828                   // 0x006929e0: lw $v1, 0x3828($at)
    v0 = v1 + v0;                                               // 0x006929e4: addu $v0, $v1, $v0
    goto label_0x692a8c;                                        // 0x006929e8: b 0x692a8c
    v0 = v0 + a0;                                               // 0x006929ec: addu $v0, $v0, $a0
label_0x6929f0:
    v0 = 0xff;                                                  // 0x006929f0: addiu $v0, $zero, 0xff
    v1 = 0x007604f4;  // v1 + 0x4f4                             // 0x006929f4: addiu $v1, $v1, 0x4f4
    v1 = v1 + a0;                                               // 0x006929f8: addu $v1, $v1, $a0
    a0 = *(uint8_t*)(v1);                                       // 0x006929fc: lbu $a0, 0($v1)
    if (a0 != v0) goto label_0x692a10;                          // 0x00692a00: bne $a0, $v0, 0x692a10
    v0 = 0;                                                     // 0x00692a04: move $v0, $zero
    goto label_0x692a8c;                                        // 0x00692a08: b 0x692a8c
    /* nop */                                                   // 0x00692a0c: nop 
label_0x692a10:
    if (a2 == 0) goto label_0x692a30;                           // 0x00692a10: beqz $a2, 0x692a30
    v0 = 0x76 << 16;                                            // 0x00692a14: lui $v0, 0x76
    v0 = 0x76 << 16;                                            // 0x00692a18: lui $v0, 0x76
    v1 = a0 << 2;                                               // 0x00692a1c: sll $v1, $a0, 2
    v0 = 0x007604cc;  // v0 + 0x4cc                             // 0x00692a20: addiu $v0, $v0, 0x4cc
    v0 = v0 + v1;                                               // 0x00692a24: addu $v0, $v0, $v1
    goto label_0x692a40;                                        // 0x00692a28: b 0x692a40
    v1 = *(int32_t*)(v0);                                       // 0x00692a2c: lw $v1, 0($v0)
label_0x692a30:
    v1 = a0 << 2;                                               // 0x00692a30: sll $v1, $a0, 2
    v0 = 0x007604b8;  // v0 + 0x4b8                             // 0x00692a34: addiu $v0, $v0, 0x4b8
    v0 = v0 + v1;                                               // 0x00692a38: addu $v0, $v0, $v1
    v1 = *(int32_t*)(v0);                                       // 0x00692a3c: lw $v1, 0($v0)
label_0x692a40:
    if (v1 != 0) goto label_0x692a50;                           // 0x00692a40: bnez $v1, 0x692a50
    v0 = a1 << 2;                                               // 0x00692a44: sll $v0, $a1, 2
    goto label_0x692a8c;                                        // 0x00692a48: b 0x692a8c
    v0 = 0;                                                     // 0x00692a4c: move $v0, $zero
label_0x692a50:
    v0 = v1 + v0;                                               // 0x00692a50: addu $v0, $v1, $v0
    a1 = *(int32_t*)(v0);                                       // 0x00692a54: lw $a1, 0($v0)
    if (a1 != 0) goto label_0x692a68;                           // 0x00692a58: bnez $a1, 0x692a68
    at = 0x31 << 16;                                            // 0x00692a5c: lui $at, 0x31
    goto label_0x692a8c;                                        // 0x00692a60: b 0x692a8c
    v0 = 0;                                                     // 0x00692a64: move $v0, $zero
label_0x692a68:
    v0 = a0 << 3;                                               // 0x00692a68: sll $v0, $a0, 3
    v1 = g_00313828;  // Global at 0x00313828                   // 0x00692a6c: lw $v1, 0x3828($at)
    v0 = v0 + a0;                                               // 0x00692a70: addu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x00692a74: sll $v0, $v0, 2
    v0 = v0 + a0;                                               // 0x00692a78: addu $v0, $v0, $a0
    v0 = v0 << 0xb;                                             // 0x00692a7c: sll $v0, $v0, 0xb
    v1 = v1 + 0x6000;                                           // 0x00692a80: addiu $v1, $v1, 0x6000
    v0 = v1 + v0;                                               // 0x00692a84: addu $v0, $v1, $v0
    v0 = v0 + a1;                                               // 0x00692a88: addu $v0, $v0, $a1
label_0x692a8c:
    return;                                                     // 0x00692a8c: jr $ra
}