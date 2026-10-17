void func_0066ff20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066ff20: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x0066ff24: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x0066ff28: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x0066ff2c: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x0066ff30: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x0066ff34: addiu $v0, $v0, 0x1218
    a2 = *(int32_t*)(a0);                                       // 0x0066ff38: lw $a2, 0($a0)
    a1 = *(int32_t*)((a0) + 4);                                 // 0x0066ff3c: lw $a1, 4($a0)
    v1 = v1 << 2;                                               // 0x0066ff40: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x0066ff44: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x0066ff48: lw $v0, 0($v1)
    a0 = *(int32_t*)((a0) + 8);                                 // 0x0066ff4c: lw $a0, 8($a0)
    v0 = v0 + 1;                                                // 0x0066ff50: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x66ff9c;                           // 0x0066ff54: beqz $a0, 0x66ff9c
    *(uint32_t*)(v1) = v0;                                      // 0x0066ff58: sw $v0, 0($v1)
    v0 = a2 << 1;                                               // 0x0066ff5c: sll $v0, $a2, 1
    v1 = 0x49 << 16;                                            // 0x0066ff60: lui $v1, 0x49
    a0 = v0 + a2;                                               // 0x0066ff64: addu $a0, $v0, $a2
    v1 = 0x00490214;  // v1 + 0x214                             // 0x0066ff68: addiu $v1, $v1, 0x214
    a0 = a0 << 2;                                               // 0x0066ff6c: sll $a0, $a0, 2
    v0 = 1;                                                     // 0x0066ff70: addiu $v0, $zero, 1
    v1 = v1 + a0;                                               // 0x0066ff74: addu $v1, $v1, $a0
    v0 = v0 << a1;                                              // 0x0066ff78: sllv $v0, $v0, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x0066ff7c: lhu $v1, 0($v1)
    v0 = v1 & v0;                                               // 0x0066ff80: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x66ffe0;                           // 0x0066ff84: bnez $v0, 0x66ffe0
    v0 = 0;                                                     // 0x0066ff88: move $v0, $zero
    func_0066be60();  // 66be60                                 // 0x0066ff8c: jal 0x66be60
    /* nop */                                                   // 0x0066ff90: nop 
    goto label_0x66ffe0;                                        // 0x0066ff94: b 0x66ffe0
    v0 = 2;                                                     // 0x0066ff98: addiu $v0, $zero, 2
label_0x66ff9c:
    v0 = a2 << 1;                                               // 0x0066ff9c: sll $v0, $a2, 1
    v1 = 0x49 << 16;                                            // 0x0066ffa0: lui $v1, 0x49
    a0 = v0 + a2;                                               // 0x0066ffa4: addu $a0, $v0, $a2
    v1 = 0x00490214;  // v1 + 0x214                             // 0x0066ffa8: addiu $v1, $v1, 0x214
    a0 = a0 << 2;                                               // 0x0066ffac: sll $a0, $a0, 2
    v0 = 1;                                                     // 0x0066ffb0: addiu $v0, $zero, 1
    v1 = v1 + a0;                                               // 0x0066ffb4: addu $v1, $v1, $a0
    v0 = v0 << a1;                                              // 0x0066ffb8: sllv $v0, $v0, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x0066ffbc: lhu $v1, 0($v1)
    v0 = v1 & v0;                                               // 0x0066ffc0: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x66ffdc;                           // 0x0066ffc4: beqz $v0, 0x66ffdc
    /* nop */                                                   // 0x0066ffc8: nop 
    func_0066be60();  // 66be60                                 // 0x0066ffcc: jal 0x66be60
    /* nop */                                                   // 0x0066ffd0: nop 
    goto label_0x66ffe0;                                        // 0x0066ffd4: b 0x66ffe0
    v0 = 2;                                                     // 0x0066ffd8: addiu $v0, $zero, 2
label_0x66ffdc:
    v0 = 0;                                                     // 0x0066ffdc: move $v0, $zero
label_0x66ffe0:
    ra = *(int64_t*)(sp);                                       // 0x0066ffe0: ld $ra, 0($sp)
    return;                                                     // 0x0066ffe4: jr $ra
    sp = sp + 0x10;                                             // 0x0066ffe8: addiu $sp, $sp, 0x10
}