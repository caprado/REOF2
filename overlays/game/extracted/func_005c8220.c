void func_005c8220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c8220: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c8224: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c8228: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c822c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005c8230: move $s1, $a0
    s0 = a1;                                                    // 0x005c8234: move $s0, $a1
    func_005c57a0();  // 5c57a0                                 // 0x005c8238: jal 0x5c57a0
    a1 = 7;                                                     // 0x005c823c: addiu $a1, $zero, 7
    if (v0 == 0) goto label_0x5c8250;                           // 0x005c8240: beqz $v0, 0x5c8250
    /* nop */                                                   // 0x005c8244: nop 
    goto label_0x5c82c8;                                        // 0x005c8248: b 0x5c82c8
    v0 = 1;                                                     // 0x005c824c: addiu $v0, $zero, 1
label_0x5c8250:
    a1 = *(uint8_t*)(s0);                                       // 0x005c8250: lbu $a1, 0($s0)
    v1 = 0x39 << 16;                                            // 0x005c8254: lui $v1, 0x39
    v1 = 0x00397b46;  // v1 + 0x7b46                            // 0x005c8258: addiu $v1, $v1, 0x7b46
    v0 = 0x2cf4;                                                // 0x005c825c: addiu $v0, $zero, 0x2cf4
    a0 = a1 << 4;                                               // 0x005c8260: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x005c8264: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005c8268: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005c826c: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x005c8270: lhu $v1, 0($v1)
    if (v1 != v0) goto label_0x5c82c0;                          // 0x005c8274: bne $v1, $v0, 0x5c82c0
    a0 = s1;                                                    // 0x005c8278: move $a0, $s1
    a0 = *(uint16_t*)((s1) + 0x1e2);                            // 0x005c827c: lhu $a0, 0x1e2($s1)
    v1 = 0x49 << 16;                                            // 0x005c8280: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x005c8284: addiu $v1, $v1, -0x190
    v0 = 1;                                                     // 0x005c8288: addiu $v0, $zero, 1
    a0 = a0 + 0x40;                                             // 0x005c828c: addiu $a0, $a0, 0x40
    a1 = a0 & 0x1f;                                             // 0x005c8290: andi $a1, $a0, 0x1f
    a0 = a0 >> 5;                                               // 0x005c8294: sra $a0, $a0, 5
    a1 = v0 << a1;                                              // 0x005c8298: sllv $a1, $v0, $a1
    a0 = a0 << 2;                                               // 0x005c829c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005c82a0: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005c82a4: lw $v1, 0($v1)
    v1 = a1 & v1;                                               // 0x005c82a8: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x5c82bc;                           // 0x005c82ac: bnez $v1, 0x5c82bc
    /* nop */                                                   // 0x005c82b0: nop 
    goto label_0x5c82cc;                                        // 0x005c82b4: b 0x5c82cc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c82b8: ld $ra, 0x20($sp)
label_0x5c82bc:
    a0 = s1;                                                    // 0x005c82bc: move $a0, $s1
label_0x5c82c0:
    func_005c6dd0();  // 5c6dd0                                 // 0x005c82c0: jal 0x5c6dd0
    a1 = s0;                                                    // 0x005c82c4: move $a1, $s0
label_0x5c82c8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c82c8: ld $ra, 0x20($sp)
label_0x5c82cc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c82cc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c82d0: lq $s0, 0($sp)
    return;                                                     // 0x005c82d4: jr $ra
    sp = sp + 0x30;                                             // 0x005c82d8: addiu $sp, $sp, 0x30
}