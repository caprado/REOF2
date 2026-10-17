void func_006efb80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006efb80: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006efb84: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006efb88: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006efb8c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006efb90: move $s2, $a0
    s1 = a1;                                                    // 0x006efb94: move $s1, $a1
    func_006efe00();  // 6efe00                                 // 0x006efb98: jal 0x6efe00
    *(vec128_t*)(sp) = s0;                                      // 0x006efb9c: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x6efbb0;                           // 0x006efba0: bnez $v0, 0x6efbb0
    s0 = v0;                                                    // 0x006efba4: move $s0, $v0
    goto label_0x6efbec;                                        // 0x006efba8: b 0x6efbec
    v0 = 0;                                                     // 0x006efbac: move $v0, $zero
label_0x6efbb0:
    v1 = *(uint8_t*)((s1) + 1);                                 // 0x006efbb0: lbu $v1, 1($s1)
    v0 = 0x48 << 16;                                            // 0x006efbb4: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006efbb8: addiu $v0, $v0, -0x42d0
    a0 = s0;                                                    // 0x006efbbc: move $a0, $s0
    *(uint8_t*)((s2) + 0x45) = v1;                              // 0x006efbc0: sb $v1, 0x45($s2)
    v1 = *(uint8_t*)(s1);                                       // 0x006efbc4: lbu $v1, 0($s1)
    *(uint8_t*)((s0) + 0xc43) = v1;                             // 0x006efbc8: sb $v1, 0xc43($s0)
    a1 = *(uint8_t*)((s0) + 0xc43);                             // 0x006efbcc: lbu $a1, 0xc43($s0)
    v1 = a1 << 4;                                               // 0x006efbd0: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x006efbd4: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x006efbd8: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006efbdc: addu $v0, $v0, $v1
    func_00614320();  // 614320                                 // 0x006efbe0: jal 0x614320
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x006efbe4: sw $v0, 0x24($s0)
    v0 = s0;                                                    // 0x006efbe8: move $v0, $s0
label_0x6efbec:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006efbec: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006efbf0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006efbf4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006efbf8: lq $s0, 0($sp)
    return;                                                     // 0x006efbfc: jr $ra
    sp = sp + 0x40;                                             // 0x006efc00: addiu $sp, $sp, 0x40
}