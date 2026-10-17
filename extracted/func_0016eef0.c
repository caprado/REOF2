void func_0016eef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0016eef0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0016eef4: sd $s0, 0x30($sp)
    s0 = a0;                                                    // 0x0016eef8: move $s0, $a0
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x0016eefc: sd $s1, 0x38($sp)
    s1 = s0 + 0xda4;                                            // 0x0016ef00: addiu $s1, $s0, 0xda4
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x0016ef04: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0016ef08: sd $ra, 0x48($sp)
    v0 = *(int32_t*)(s1);                                       // 0x0016ef0c: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x16efe0;                           // 0x0016ef10: bnez $v0, 0x16efe0
    s2 = s0 + 0xcdc;                                            // 0x0016ef14: addiu $s2, $s0, 0xcdc
    /* ldl $v0, 0xd5f($s0) */                                   // 0x0016ef18: ldl $v0, 0xd5f($s0)
    /* ldr $v0, 0xd58($s0) */                                   // 0x0016ef1c: ldr $v0, 0xd58($s0)
    /* ldl $v1, 0xd67($s0) */                                   // 0x0016ef20: ldl $v1, 0xd67($s0)
    /* ldr $v1, 0xd60($s0) */                                   // 0x0016ef24: ldr $v1, 0xd60($s0)
    /* ldl $a2, 0xd6f($s0) */                                   // 0x0016ef28: ldl $a2, 0xd6f($s0)
    /* ldr $a2, 0xd68($s0) */                                   // 0x0016ef2c: ldr $a2, 0xd68($s0)
    a3 = *(int32_t*)((s0) + 0xd70);                             // 0x0016ef30: lw $a3, 0xd70($s0)
    /* sdl $v0, 7($sp) */                                       // 0x0016ef34: sdl $v0, 7($sp)
    /* sdr $v0, 0($sp) */                                       // 0x0016ef38: sdr $v0, 0($sp)
    /* sdl $v1, 0xf($sp) */                                     // 0x0016ef3c: sdl $v1, 0xf($sp)
    /* sdr $v1, 8($sp) */                                       // 0x0016ef40: sdr $v1, 8($sp)
    /* sdl $a2, 0x17($sp) */                                    // 0x0016ef44: sdl $a2, 0x17($sp)
    /* sdr $a2, 0x10($sp) */                                    // 0x0016ef48: sdr $a2, 0x10($sp)
    *(uint32_t*)((sp) + 0x18) = a3;                             // 0x0016ef4c: sw $a3, 0x18($sp)
    func_0016e428();  // 16e428                                 // 0x0016ef50: jal 0x16e428
    a1 = 3;                                                     // 0x0016ef54: addiu $a1, $zero, 3
    a0 = s0;                                                    // 0x0016ef58: move $a0, $s0
    if (v0 != 0) goto label_0x16ef78;                           // 0x0016ef5c: bnez $v0, 0x16ef78
    a1 = 3;                                                     // 0x0016ef60: addiu $a1, $zero, 3
    func_0016e5a0();  // 16e5a0                                 // 0x0016ef64: jal 0x16e5a0
    /* nop */                                                   // 0x0016ef68: nop 
    v1 = *(int32_t*)((sp) + 0x18);                              // 0x0016ef6c: lw $v1, 0x18($sp)
    if (v0 == 0) v1 = 0;                                        // 0x0016ef70: movz $v1, $zero, $v0
    *(uint32_t*)((sp) + 0x18) = v1;                             // 0x0016ef74: sw $v1, 0x18($sp)
label_0x16ef78:
    a0 = sp;                                                    // 0x0016ef78: move $a0, $sp
    a1 = sp + 0x20;                                             // 0x0016ef7c: addiu $a1, $sp, 0x20
    func_00176680();  // 176680                                 // 0x0016ef80: jal 0x176680
    a2 = sp + 0x24;                                             // 0x0016ef84: addiu $a2, $sp, 0x24
    a1 = 1;                                                     // 0x0016ef88: addiu $a1, $zero, 1
    /* ldl $v0, 7($sp) */                                       // 0x0016ef8c: ldl $v0, 7($sp)
    /* ldr $v0, 0($sp) */                                       // 0x0016ef90: ldr $v0, 0($sp)
    /* ldl $v1, 0xf($sp) */                                     // 0x0016ef94: ldl $v1, 0xf($sp)
    /* ldr $v1, 8($sp) */                                       // 0x0016ef98: ldr $v1, 8($sp)
    /* ldl $a0, 0x17($sp) */                                    // 0x0016ef9c: ldl $a0, 0x17($sp)
    /* ldr $a0, 0x10($sp) */                                    // 0x0016efa0: ldr $a0, 0x10($sp)
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x0016efa4: lw $a2, 0x18($sp)
    /* sdl $v0, 0xdaf($s0) */                                   // 0x0016efa8: sdl $v0, 0xdaf($s0)
    /* sdr $v0, 0xda8($s0) */                                   // 0x0016efac: sdr $v0, 0xda8($s0)
    /* sdl $v1, 0xdb7($s0) */                                   // 0x0016efb0: sdl $v1, 0xdb7($s0)
    /* sdr $v1, 0xdb0($s0) */                                   // 0x0016efb4: sdr $v1, 0xdb0($s0)
    /* sdl $a0, 0xdbf($s0) */                                   // 0x0016efb8: sdl $a0, 0xdbf($s0)
    /* sdr $a0, 0xdb8($s0) */                                   // 0x0016efbc: sdr $a0, 0xdb8($s0)
    *(uint32_t*)((s0) + 0xdc0) = a2;                            // 0x0016efc0: sw $a2, 0xdc0($s0)
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x0016efc4: lw $a0, 0x24($sp)
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x0016efc8: lw $v0, 0x20($sp)
    v1 = *(int32_t*)((s2) + 0x20);                              // 0x0016efcc: lw $v1, 0x20($s2)
    *(uint32_t*)(s1) = a1;                                      // 0x0016efd0: sw $a1, 0($s1)
    v0 = v0 - v1;                                               // 0x0016efd4: subu $v0, $v0, $v1
    *(uint32_t*)((s1) + 0x24) = a0;                             // 0x0016efd8: sw $a0, 0x24($s1)
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x0016efdc: sw $v0, 0x20($s1)
label_0x16efe0:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0016efe0: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x0016efe4: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x0016efe8: ld $s2, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x0016efec: ld $ra, 0x48($sp)
    return;                                                     // 0x0016eff0: jr $ra
    sp = sp + 0x50;                                             // 0x0016eff4: addiu $sp, $sp, 0x50
}