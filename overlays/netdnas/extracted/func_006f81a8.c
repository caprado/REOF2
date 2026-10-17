void func_006f81a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f81a8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f81ac: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f81b0: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006f81b4: move $s2, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f81b8: sd $ra, 0x30($sp)
    s1 = a1;                                                    // 0x006f81bc: move $s1, $a1
    if (s1 == 0) goto label_0x6f8218;                           // 0x006f81c0: beqz $s1, 0x6f8218
    *(uint64_t*)(sp) = s0;                                      // 0x006f81c4: sd $s0, 0($sp)
    v0 = *(int32_t*)((s1) + 0x44);                              // 0x006f81c8: lw $v0, 0x44($s1)
    if (v0 == 0) goto label_0x6f8218;                           // 0x006f81cc: beqz $v0, 0x6f8218
    s0 = 0x75 << 16;                                            // 0x006f81d0: lui $s0, 0x75
    a0 = 9;                                                     // 0x006f81d4: addiu $a0, $zero, 9
    s0 = 0x0074f6c8;  // s0 + -0x938                            // 0x006f81d8: addiu $s0, $s0, -0x938
    a1 = 0xc;                                                   // 0x006f81dc: addiu $a1, $zero, 0xc
    a2 = s0;                                                    // 0x006f81e0: move $a2, $s0
    func_006dfe38();  // 6dfe38                                 // 0x006f81e4: jal 0x6dfe38
    a3 = 0x14b;                                                 // 0x006f81e8: addiu $a3, $zero, 0x14b
    a1 = s1;                                                    // 0x006f81ec: move $a1, $s1
    func_006f8238();  // 6f8238                                 // 0x006f81f0: jal 0x6f8238
    a0 = s2;                                                    // 0x006f81f4: move $a0, $s2
    s1 = v0;                                                    // 0x006f81f8: move $s1, $v0
    a2 = s0;                                                    // 0x006f81fc: move $a2, $s0
    a0 = 0xa;                                                   // 0x006f8200: addiu $a0, $zero, 0xa
    a1 = 0xc;                                                   // 0x006f8204: addiu $a1, $zero, 0xc
    func_006dfe38();  // 6dfe38                                 // 0x006f8208: jal 0x6dfe38
    a3 = 0x14d;                                                 // 0x006f820c: addiu $a3, $zero, 0x14d
    goto label_0x6f8220;                                        // 0x006f8210: b 0x6f8220
    v0 = s1;                                                    // 0x006f8214: move $v0, $s1
label_0x6f8218:
    s1 = 0;                                                     // 0x006f8218: move $s1, $zero
    v0 = s1;                                                    // 0x006f821c: move $v0, $s1
label_0x6f8220:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f8220: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f8224: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f8228: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f822c: ld $s0, 0($sp)
    return;                                                     // 0x006f8230: jr $ra
    sp = sp + 0x40;                                             // 0x006f8234: addiu $sp, $sp, 0x40
}