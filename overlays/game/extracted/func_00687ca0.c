void func_00687ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00687ca0: addiu $sp, $sp, -0x20
    v0 = 0x76 << 16;                                            // 0x00687ca4: lui $v0, 0x76
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00687ca8: sd $ra, 0x10($sp)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x00687cac: addiu $v0, $v0, 0x65a
    *(vec128_t*)(sp) = s0;                                      // 0x00687cb0: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xc48) = 0;                              // 0x00687cb4: sb $zero, 0xc48($a0)
    s0 = a0;                                                    // 0x00687cb8: move $s0, $a0
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x00687cbc: lbu $a2, 0xbb0($a0)
    v1 = a2 << 1;                                               // 0x00687cc0: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x00687cc4: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x00687cc8: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00687ccc: addu $v0, $v0, $v1
    if (a1 != 0) goto label_0x687ce8;                           // 0x00687cd0: bnez $a1, 0x687ce8
    *(uint8_t*)(v0) = 0;                                        // 0x00687cd4: sb $zero, 0($v0)
    func_0057b350();  // 57b350                                 // 0x00687cd8: jal 0x57b350
    a1 = 0x32;                                                  // 0x00687cdc: addiu $a1, $zero, 0x32
    goto label_0x687d10;                                        // 0x00687ce0: b 0x687d10
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00687ce4: ld $ra, 0x10($sp)
label_0x687ce8:
    a0 = s0 + 0x38;                                             // 0x00687ce8: addiu $a0, $s0, 0x38
    func_00610370();  // 610370                                 // 0x00687cec: jal 0x610370
    a1 = -1;                                                    // 0x00687cf0: addiu $a1, $zero, -1
    a1 = v0 & 0xff;                                             // 0x00687cf4: andi $a1, $v0, 0xff
    func_00610320();  // 610320                                 // 0x00687cf8: jal 0x610320
    a0 = s0 + 0xc60;                                            // 0x00687cfc: addiu $a0, $s0, 0xc60
    a0 = s0;                                                    // 0x00687d00: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x00687d04: jal 0x57b350
    a1 = 0x1e;                                                  // 0x00687d08: addiu $a1, $zero, 0x1e
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00687d0c: ld $ra, 0x10($sp)
label_0x687d10:
    s0 = *(vec128_t*)(sp);                                      // 0x00687d10: lq $s0, 0($sp)
    return;                                                     // 0x00687d14: jr $ra
    sp = sp + 0x20;                                             // 0x00687d18: addiu $sp, $sp, 0x20
}