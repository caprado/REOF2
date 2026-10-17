void func_00670e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00670e60: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x00670e64: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x00670e68: sd $ra, 0($sp)
    v1 = 0x48 << 16;                                            // 0x00670e6c: lui $v1, 0x48
    a1 = *(uint8_t*)(a0);                                       // 0x00670e70: lbu $a1, 0($a0)
    at = 0x49 << 16;                                            // 0x00670e74: lui $at, 0x49
    a3 = *(uint8_t*)((a0) + 4);                                 // 0x00670e78: lbu $a3, 4($a0)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x00670e7c: addiu $v0, $v0, 0x1218
    a2 = 0;                                                     // 0x00670e80: move $a2, $zero
    t0 = 0;                                                     // 0x00670e84: move $t0, $zero
    a0 = g_00491291;  // Global at 0x00491291                   // 0x00670e88: lbu $a0, 0x1291($at)
    a0 = a0 << 2;                                               // 0x00670e8c: sll $a0, $a0, 2
    a0 = v0 + a0;                                               // 0x00670e90: addu $a0, $v0, $a0
    v0 = *(int32_t*)(a0);                                       // 0x00670e94: lw $v0, 0($a0)
    v0 = v0 + 1;                                                // 0x00670e98: addiu $v0, $v0, 1
    *(uint32_t*)(a0) = v0;                                      // 0x00670e9c: sw $v0, 0($a0)
    a0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00670ea0: lw $a0, -0x6124($gp)
    goto label_0x670ed0;                                        // 0x00670ea4: b 0x670ed0
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x00670ea8: addiu $v1, $v1, -0x42d0
label_0x670eac:
    v0 = v0 + t0;                                               // 0x00670eac: addu $v0, $v0, $t0
    v0 = v0 << 8;                                               // 0x00670eb0: sll $v0, $v0, 8
    v0 = v1 + v0;                                               // 0x00670eb4: addu $v0, $v1, $v0
    v0 = *(uint8_t*)((v0) + 0xbb0);                             // 0x00670eb8: lbu $v0, 0xbb0($v0)
    if (a1 != v0) goto label_0x670ecc;                          // 0x00670ebc: bne $a1, $v0, 0x670ecc
    /* nop */                                                   // 0x00670ec0: nop 
    goto label_0x670edc;                                        // 0x00670ec4: b 0x670edc
    a2 = 1;                                                     // 0x00670ec8: daddiu $a2, $zero, 1
label_0x670ecc:
    t0 = t0 + 1;                                                // 0x00670ecc: addiu $t0, $t0, 1
label_0x670ed0:
    v0 = ((unsigned)t0 < (unsigned)a0) ? 1 : 0;                 // 0x00670ed0: sltu $v0, $t0, $a0
    if (v0 != 0) goto label_0x670eac;                           // 0x00670ed4: bnez $v0, 0x670eac
    v0 = t0 << 4;                                               // 0x00670ed8: sll $v0, $t0, 4
label_0x670edc:
    v1 = a3 & 0xff;                                             // 0x00670edc: andi $v1, $a3, 0xff
    v0 = 1;                                                     // 0x00670ee0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x670ef4;                          // 0x00670ee4: bne $v1, $v0, 0x670ef4
    v0 = a2 & 0xff;                                             // 0x00670ee8: andi $v0, $a2, 0xff
    if (v0 == 0) goto label_0x670f0c;                           // 0x00670eec: beqz $v0, 0x670f0c
    /* nop */                                                   // 0x00670ef0: nop 
label_0x670ef4:
    if (v1 != 0) goto label_0x670f20;                           // 0x00670ef4: bnez $v1, 0x670f20
    v0 = 0;                                                     // 0x00670ef8: move $v0, $zero
    v1 = a2 & 0xff;                                             // 0x00670efc: andi $v1, $a2, 0xff
    v0 = 1;                                                     // 0x00670f00: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x670f1c;                          // 0x00670f04: bne $v1, $v0, 0x670f1c
    /* nop */                                                   // 0x00670f08: nop 
label_0x670f0c:
    func_0066be60();  // 66be60                                 // 0x00670f0c: jal 0x66be60
    /* nop */                                                   // 0x00670f10: nop 
    goto label_0x670f20;                                        // 0x00670f14: b 0x670f20
    v0 = 2;                                                     // 0x00670f18: addiu $v0, $zero, 2
label_0x670f1c:
    v0 = 0;                                                     // 0x00670f1c: move $v0, $zero
label_0x670f20:
    ra = *(int64_t*)(sp);                                       // 0x00670f20: ld $ra, 0($sp)
    return;                                                     // 0x00670f24: jr $ra
    sp = sp + 0x10;                                             // 0x00670f28: addiu $sp, $sp, 0x10
}