void func_001b7300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x270;                                           // 0x001b7300: addiu $sp, $sp, -0x270
    v1 = 1;                                                     // 0x001b7304: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001b7308: sd $ra, 0x10($sp)
    v0 = (v1 < 8) ? 1 : 0;                                      // 0x001b730c: slti $v0, $v1, 8
    *(vec128_t*)(sp) = s0;                                      // 0x001b7310: sq $s0, 0($sp)
    *(uint32_t*)((sp) + 0x228) = a0;                            // 0x001b7314: sw $a0, 0x228($sp)
    *(uint64_t*)((sp) + 0x238) = a1;                            // 0x001b7318: sd $a1, 0x238($sp)
    *(uint64_t*)((sp) + 0x240) = a2;                            // 0x001b731c: sd $a2, 0x240($sp)
    *(uint64_t*)((sp) + 0x248) = a3;                            // 0x001b7320: sd $a3, 0x248($sp)
    *(uint64_t*)((sp) + 0x250) = t0;                            // 0x001b7324: sd $t0, 0x250($sp)
    *(uint64_t*)((sp) + 0x258) = t1;                            // 0x001b7328: sd $t1, 0x258($sp)
    *(uint64_t*)((sp) + 0x260) = t2;                            // 0x001b732c: sd $t2, 0x260($sp)
    if (v0 != 0) goto label_0x1b7340;                           // 0x001b7330: bnez $v0, 0x1b7340
    *(uint64_t*)((sp) + 0x268) = t3;                            // 0x001b7334: sd $t3, 0x268($sp)
    goto label_0x1b734c;                                        // 0x001b7338: b 0x1b734c
    v1 = 0;                                                     // 0x001b733c: move $v1, $zero
label_0x1b7340:
    v0 = 8;                                                     // 0x001b7340: addiu $v0, $zero, 8
    v0 = v0 - v1;                                               // 0x001b7344: subu $v0, $v0, $v1
    v1 = v0 << 3;                                               // 0x001b7348: sll $v1, $v0, 3
label_0x1b734c:
    a1 = *(int32_t*)((sp) + 0x228);                             // 0x001b734c: lw $a1, 0x228($sp)
    v0 = sp + 0x270;                                            // 0x001b7350: addiu $v0, $sp, 0x270
    s0 = sp + 0x20;                                             // 0x001b7354: addiu $s0, $sp, 0x20
    a2 = v0 - v1;                                               // 0x001b7358: subu $a2, $v0, $v1
    func_0010f528();  // 10f528                                 // 0x001b735c: jal 0x10f528
    a0 = s0;                                                    // 0x001b7360: move $a0, $s0
    s0 = s0 + v0;                                               // 0x001b7364: addu $s0, $s0, $v0
    a0 = sp + 0x20;                                             // 0x001b7368: addiu $a0, $sp, 0x20
    func_001b7130();  // 1b7130                                 // 0x001b736c: jal 0x1b7130
    *(uint8_t*)(s0) = 0;                                        // 0x001b7370: sb $zero, 0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001b7374: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001b7378: lq $s0, 0($sp)
    return;                                                     // 0x001b737c: jr $ra
    sp = sp + 0x270;                                            // 0x001b7380: addiu $sp, $sp, 0x270
}