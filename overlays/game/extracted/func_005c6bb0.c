void func_005c6bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c6bb0: addiu $sp, $sp, -0x10
    at = 0x39 << 16;                                            // 0x005c6bb4: lui $at, 0x39
    *(uint64_t*)(sp) = ra;                                      // 0x005c6bb8: sd $ra, 0($sp)
    v0 = g_0038ae30;  // Global at 0x0038ae30                   // 0x005c6bbc: lbu $v0, -0x51d0($at)
    v0 = v0 + a0;                                               // 0x005c6bc0: addu $v0, $v0, $a0
    func_00588cc0();  // 588cc0                                 // 0x005c6bc4: jal 0x588cc0
    a0 = *(uint8_t*)((v0) + 0xc94);                             // 0x005c6bc8: lbu $a0, 0xc94($v0)
    v1 = *(int8_t*)((v0) + 0x10);                               // 0x005c6bcc: lb $v1, 0x10($v0)
    v0 = -1;                                                    // 0x005c6bd0: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x5c6be4;                          // 0x005c6bd4: bne $v1, $v0, 0x5c6be4
    /* nop */                                                   // 0x005c6bd8: nop 
    goto label_0x5c6c20;                                        // 0x005c6bdc: b 0x5c6c20
    v0 = 0;                                                     // 0x005c6be0: move $v0, $zero
label_0x5c6be4:
    v0 = 0x72 << 16;                                            // 0x005c6be4: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x005c6be8: sll $v1, $v1, 3
    v0 = 0x0071ac60;  // v0 + -0x53a0                           // 0x005c6bec: addiu $v0, $v0, -0x53a0
    a3 = 0;                                                     // 0x005c6bf0: move $a3, $zero
    a2 = v0 + v1;                                               // 0x005c6bf4: addu $a2, $v0, $v1
    a0 = 0x39 << 16;                                            // 0x005c6bf8: lui $a0, 0x39
    a0 = 0x0038ae30;  // a0 + -0x51d0                           // 0x005c6bfc: addiu $a0, $a0, -0x51d0
label_0x5c6c00:
    v0 = a2 + a3;                                               // 0x005c6c00: addu $v0, $a2, $a3
    v1 = a0 + a3;                                               // 0x005c6c04: addu $v1, $a0, $a3
    a1 = *(uint8_t*)(v0);                                       // 0x005c6c08: lbu $a1, 0($v0)
    a3 = a3 + 1;                                                // 0x005c6c0c: addiu $a3, $a3, 1
    v0 = ((unsigned)a3 < (unsigned)8) ? 1 : 0;                  // 0x005c6c10: sltiu $v0, $a3, 8
    if (v0 != 0) goto label_0x5c6c00;                           // 0x005c6c14: bnez $v0, 0x5c6c00
    *(uint8_t*)((v1) + 8) = a1;                                 // 0x005c6c18: sb $a1, 8($v1)
    v0 = 1;                                                     // 0x005c6c1c: addiu $v0, $zero, 1
label_0x5c6c20:
    ra = *(int64_t*)(sp);                                       // 0x005c6c20: ld $ra, 0($sp)
    return;                                                     // 0x005c6c24: jr $ra
    sp = sp + 0x10;                                             // 0x005c6c28: addiu $sp, $sp, 0x10
}