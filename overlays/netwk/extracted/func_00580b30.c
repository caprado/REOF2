void func_00580b30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00580b30: addiu $sp, $sp, -0x10
    a2 = 0;                                                     // 0x00580b34: move $a2, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x00580b38: sd $ra, 0($sp)
    a0 = 0x5e << 16;                                            // 0x00580b3c: lui $a0, 0x5e
    a0 = 0x005e2bf0;  // a0 + 0x2bf0                            // 0x00580b40: addiu $a0, $a0, 0x2bf0
label_0x580b44:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00580b44: lw $v0, -0x5d74($gp)
    a1 = v0 + a2;                                               // 0x00580b48: addu $a1, $v0, $a2
    v1 = *(uint8_t*)((a1) + 0x1528);                            // 0x00580b4c: lbu $v1, 0x1528($a1)
    a2 = a2 + 1;                                                // 0x00580b50: addiu $a2, $a2, 1
    v0 = (a2 < 0x10) ? 1 : 0;                                   // 0x00580b54: slti $v0, $a2, 0x10
    v1 = a0 + v1;                                               // 0x00580b58: addu $v1, $a0, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x00580b5c: lbu $v1, 0($v1)
    if (v0 != 0) goto label_0x580b44;                           // 0x00580b60: bnez $v0, 0x580b44
    *(uint8_t*)((a1) + 0x1528) = v1;                            // 0x00580b64: sb $v1, 0x1528($a1)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00580b68: lw $v0, -0x5d74($gp)
    a1 = 0x5f << 16;                                            // 0x00580b6c: lui $a1, 0x5f
    a1 = 0x005f3248;  // a1 + 0x3248                            // 0x00580b70: addiu $a1, $a1, 0x3248
    func_0010ab20();  // 10ab20                                 // 0x00580b74: jal 0x10ab20
    a0 = v0 + 0x1528;                                           // 0x00580b78: addiu $a0, $v0, 0x1528
    if (v0 != 0) goto label_0x580b8c;                           // 0x00580b7c: bnez $v0, 0x580b8c
    /* nop */                                                   // 0x00580b80: nop 
    func_005858a0();  // 5858a0                                 // 0x00580b84: jal 0x5858a0
    /* nop */                                                   // 0x00580b88: nop 
label_0x580b8c:
    ra = *(int64_t*)(sp);                                       // 0x00580b8c: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00580b90: move $v0, $zero
    return;                                                     // 0x00580b94: jr $ra
    sp = sp + 0x10;                                             // 0x00580b98: addiu $sp, $sp, 0x10
}