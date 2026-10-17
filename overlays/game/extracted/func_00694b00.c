void func_00694b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00694b00: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00694b04: sd $ra, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00694b08: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x694b30;                           // 0x00694b0c: bnez $v0, 0x694b30
    v0 = 0x63;                                                  // 0x00694b10: addiu $v0, $zero, 0x63
    v0 = *(uint8_t*)((a0) + 3);                                 // 0x00694b14: lbu $v0, 3($a0)
    at = 0x49 << 16;                                            // 0x00694b18: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00694b1c: lbu $a0, 0x12bd($at)
    if (v0 == a0) goto label_0x694b38;                          // 0x00694b20: beq $v0, $a0, 0x694b38
    at = 0x76 << 16;                                            // 0x00694b24: lui $at, 0x76
    goto label_0x694b90;                                        // 0x00694b28: b 0x694b90
    v0 = 0x63;                                                  // 0x00694b2c: addiu $v0, $zero, 0x63
label_0x694b30:
    goto label_0x694b94;                                        // 0x00694b30: b 0x694b94
    ra = *(int64_t*)(sp);                                       // 0x00694b34: ld $ra, 0($sp)
label_0x694b38:
    v0 = g_0075fb6a;  // Global at 0x0075fb6a                   // 0x00694b38: lh $v0, -0x496($at)
    if (v0 != 0) goto label_0x694b4c;                           // 0x00694b3c: bnez $v0, 0x694b4c
    /* nop */                                                   // 0x00694b40: nop 
    goto label_0x694b90;                                        // 0x00694b44: b 0x694b90
    v0 = 0x63;                                                  // 0x00694b48: addiu $v0, $zero, 0x63
label_0x694b4c:
    v0 = (int64_t)v0 << 0x30;                                   // 0x00694b4c: dsll32 $v0, $v0, 0x10
    v1 = a0 << 4;                                               // 0x00694b50: sll $v1, $a0, 4
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00694b54: dsra32 $v0, $v0, 0x10
    v1 = v1 + a0;                                               // 0x00694b58: addu $v1, $v1, $a0
    a1 = v0 + -1;                                               // 0x00694b5c: addiu $a1, $v0, -1
    v1 = v1 << 8;                                               // 0x00694b60: sll $v1, $v1, 8
    v0 = 0x48 << 16;                                            // 0x00694b64: lui $v0, 0x48
    v0 = 0x0047bd33;  // v0 + -0x42cd                           // 0x00694b68: addiu $v0, $v0, -0x42cd
    v0 = v0 + v1;                                               // 0x00694b6c: addu $v0, $v0, $v1
    a0 = *(uint8_t*)(v0);                                       // 0x00694b70: lbu $a0, 0($v0)
    func_00692990();  // 692990                                 // 0x00694b74: jal 0x692990
    a2 = 1;                                                     // 0x00694b78: addiu $a2, $zero, 1
    if (v0 != 0) goto label_0x694b8c;                           // 0x00694b7c: bnez $v0, 0x694b8c
    /* nop */                                                   // 0x00694b80: nop 
    goto label_0x694b90;                                        // 0x00694b84: b 0x694b90
    v0 = 0x63;                                                  // 0x00694b88: addiu $v0, $zero, 0x63
label_0x694b8c:
    v0 = *(int16_t*)((v0) + 0xa);                               // 0x00694b8c: lh $v0, 0xa($v0)
label_0x694b90:
    ra = *(int64_t*)(sp);                                       // 0x00694b90: ld $ra, 0($sp)
label_0x694b94:
    return;                                                     // 0x00694b94: jr $ra
    sp = sp + 0x10;                                             // 0x00694b98: addiu $sp, $sp, 0x10
}