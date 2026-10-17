void func_006d4ea8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d4ea8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d4eac: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d4eb0: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d4eb4: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d4eb8: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006d4ebc: move $s0, $a0
    v0 = *(int32_t*)(s1);                                       // 0x006d4ec0: lw $v0, 0($s1)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d4ec4: lw $a0, 4($s0)
    *(uint32_t*)(s0) = v0;                                      // 0x006d4ec8: sw $v0, 0($s0)
    func_006d4518();  // 6d4518                                 // 0x006d4ecc: jal 0x6d4518
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006d4ed0: lw $a1, 4($s1)
    if (v0 == 0) goto label_0x6d4f9c;                           // 0x006d4ed4: beqz $v0, 0x6d4f9c
    v0 = 0;                                                     // 0x006d4ed8: move $v0, $zero
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006d4edc: lw $a0, 8($s0)
    func_006d4518();  // 6d4518                                 // 0x006d4ee0: jal 0x6d4518
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006d4ee4: lw $a1, 8($s1)
    if (v0 == 0) goto label_0x6d4f9c;                           // 0x006d4ee8: beqz $v0, 0x6d4f9c
    v0 = 0;                                                     // 0x006d4eec: move $v0, $zero
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d4ef0: lw $a0, 0xc($s0)
    func_006d4518();  // 6d4518                                 // 0x006d4ef4: jal 0x6d4518
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x006d4ef8: lw $a1, 0xc($s1)
    if (v0 != 0) { a0 = *(int32_t*)((s1) + 0x10); goto label_0x6d4f0c; }  // 0x006d4efc: bnezl $v0, 0x6d4f0c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d4f00: lw $a0, 0x10($s1)
    goto label_0x6d4f9c;                                        // 0x006d4f04: b 0x6d4f9c
    v0 = 0;                                                     // 0x006d4f08: move $v0, $zero
label_0x6d4f0c:
    v0 = 1;                                                     // 0x006d4f0c: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x10) = a0;                             // 0x006d4f10: sw $a0, 0x10($s0)
    v1 = *(int32_t*)((s1) + 0x14);                              // 0x006d4f14: lw $v1, 0x14($s1)
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x006d4f18: sw $v1, 0x14($s0)
    /* ldl $v1, 0x1f($s1) */                                    // 0x006d4f1c: ldl $v1, 0x1f($s1)
    /* ldr $v1, 0x18($s1) */                                    // 0x006d4f20: ldr $v1, 0x18($s1)
    /* ldl $a0, 0x27($s1) */                                    // 0x006d4f24: ldl $a0, 0x27($s1)
    /* ldr $a0, 0x20($s1) */                                    // 0x006d4f28: ldr $a0, 0x20($s1)
    /* ldl $a1, 0x2f($s1) */                                    // 0x006d4f2c: ldl $a1, 0x2f($s1)
    /* ldr $a1, 0x28($s1) */                                    // 0x006d4f30: ldr $a1, 0x28($s1)
    /* ldl $a2, 0x37($s1) */                                    // 0x006d4f34: ldl $a2, 0x37($s1)
    /* ldr $a2, 0x30($s1) */                                    // 0x006d4f38: ldr $a2, 0x30($s1)
    /* sdl $v1, 0x1f($s0) */                                    // 0x006d4f3c: sdl $v1, 0x1f($s0)
    /* sdr $v1, 0x18($s0) */                                    // 0x006d4f40: sdr $v1, 0x18($s0)
    /* sdl $a0, 0x27($s0) */                                    // 0x006d4f44: sdl $a0, 0x27($s0)
    /* sdr $a0, 0x20($s0) */                                    // 0x006d4f48: sdr $a0, 0x20($s0)
    /* sdl $a1, 0x2f($s0) */                                    // 0x006d4f4c: sdl $a1, 0x2f($s0)
    /* sdr $a1, 0x28($s0) */                                    // 0x006d4f50: sdr $a1, 0x28($s0)
    /* sdl $a2, 0x37($s0) */                                    // 0x006d4f54: sdl $a2, 0x37($s0)
    /* sdr $a2, 0x30($s0) */                                    // 0x006d4f58: sdr $a2, 0x30($s0)
    /* ldl $v1, 0x3f($s1) */                                    // 0x006d4f5c: ldl $v1, 0x3f($s1)
    /* ldr $v1, 0x38($s1) */                                    // 0x006d4f60: ldr $v1, 0x38($s1)
    /* ldl $a0, 0x47($s1) */                                    // 0x006d4f64: ldl $a0, 0x47($s1)
    /* ldr $a0, 0x40($s1) */                                    // 0x006d4f68: ldr $a0, 0x40($s1)
    /* ldl $a1, 0x4f($s1) */                                    // 0x006d4f6c: ldl $a1, 0x4f($s1)
    /* ldr $a1, 0x48($s1) */                                    // 0x006d4f70: ldr $a1, 0x48($s1)
    /* ldl $a2, 0x57($s1) */                                    // 0x006d4f74: ldl $a2, 0x57($s1)
    /* ldr $a2, 0x50($s1) */                                    // 0x006d4f78: ldr $a2, 0x50($s1)
    /* sdl $v1, 0x3f($s0) */                                    // 0x006d4f7c: sdl $v1, 0x3f($s0)
    /* sdr $v1, 0x38($s0) */                                    // 0x006d4f80: sdr $v1, 0x38($s0)
    /* sdl $a0, 0x47($s0) */                                    // 0x006d4f84: sdl $a0, 0x47($s0)
    /* sdr $a0, 0x40($s0) */                                    // 0x006d4f88: sdr $a0, 0x40($s0)
    /* sdl $a1, 0x4f($s0) */                                    // 0x006d4f8c: sdl $a1, 0x4f($s0)
    /* sdr $a1, 0x48($s0) */                                    // 0x006d4f90: sdr $a1, 0x48($s0)
    /* sdl $a2, 0x57($s0) */                                    // 0x006d4f94: sdl $a2, 0x57($s0)
    /* sdr $a2, 0x50($s0) */                                    // 0x006d4f98: sdr $a2, 0x50($s0)
label_0x6d4f9c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d4f9c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d4fa0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d4fa4: ld $s0, 0($sp)
    return;                                                     // 0x006d4fa8: jr $ra
    sp = sp + 0x30;                                             // 0x006d4fac: addiu $sp, $sp, 0x30
}