void func_00158ea8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00158ea8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00158eac: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00158eb0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00158eb4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00158eb8: sd $ra, 0x10($sp)
    func_0015b470();  // 15b470                                 // 0x00158ebc: jal 0x15b470
    s1 = a1;                                                    // 0x00158ec0: move $s1, $a1
    if (v0 == 0) goto label_0x158ee8;                           // 0x00158ec4: beqz $v0, 0x158ee8
    a0 = 0;                                                     // 0x00158ec8: move $a0, $zero
    a1 = 0xff03 << 16;                                          // 0x00158ecc: lui $a1, 0xff03
    s0 = *(int64_t*)(sp);                                       // 0x00158ed0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00158ed4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00158ed8: ld $ra, 0x10($sp)
    a1 = 0xff03020c;  // a1 | 0x20c                             // 0x00158edc: ori $a1, $a1, 0x20c
    return func_00158bf8();  // Tail call                       // 0x00158ee0: j 0x158bf8
    sp = sp + 0x20;                                             // 0x00158ee4: addiu $sp, $sp, 0x20
label_0x158ee8:
    a1 = s1;                                                    // 0x00158ee8: move $a1, $s1
    v1 = s0 + 0x1d0;                                            // 0x00158eec: addiu $v1, $s0, 0x1d0
    v0 = v1 | a1;                                               // 0x00158ef0: or $v0, $v1, $a1
    v0 = v0 & 7;                                                // 0x00158ef4: andi $v0, $v0, 7
    if (v0 == 0) goto label_0x158f60;                           // 0x00158ef8: beqz $v0, 0x158f60
    a0 = s0 + 0x210;                                            // 0x00158efc: addiu $a0, $s0, 0x210
label_0x158f00:
    /* ldl $v0, 7($v1) */                                       // 0x00158f00: ldl $v0, 7($v1)
    /* ldr $v0, 0($v1) */                                       // 0x00158f04: ldr $v0, 0($v1)
    /* ldl $a2, 0xf($v1) */                                     // 0x00158f08: ldl $a2, 0xf($v1)
    /* ldr $a2, 8($v1) */                                       // 0x00158f0c: ldr $a2, 8($v1)
    /* ldl $a3, 0x17($v1) */                                    // 0x00158f10: ldl $a3, 0x17($v1)
    /* ldr $a3, 0x10($v1) */                                    // 0x00158f14: ldr $a3, 0x10($v1)
    /* ldl $t0, 0x1f($v1) */                                    // 0x00158f18: ldl $t0, 0x1f($v1)
    /* ldr $t0, 0x18($v1) */                                    // 0x00158f1c: ldr $t0, 0x18($v1)
    /* sdl $v0, 7($a1) */                                       // 0x00158f20: sdl $v0, 7($a1)
    /* sdr $v0, 0($a1) */                                       // 0x00158f24: sdr $v0, 0($a1)
    /* sdl $a2, 0xf($a1) */                                     // 0x00158f28: sdl $a2, 0xf($a1)
    /* sdr $a2, 8($a1) */                                       // 0x00158f2c: sdr $a2, 8($a1)
    /* sdl $a3, 0x17($a1) */                                    // 0x00158f30: sdl $a3, 0x17($a1)
    /* sdr $a3, 0x10($a1) */                                    // 0x00158f34: sdr $a3, 0x10($a1)
    /* sdl $t0, 0x1f($a1) */                                    // 0x00158f38: sdl $t0, 0x1f($a1)
    /* sdr $t0, 0x18($a1) */                                    // 0x00158f3c: sdr $t0, 0x18($a1)
    v1 = v1 + 0x20;                                             // 0x00158f40: addiu $v1, $v1, 0x20
    /* nop */                                                   // 0x00158f44: nop 
    /* nop */                                                   // 0x00158f48: nop 
    if (v1 != a0) goto label_0x158f00;                          // 0x00158f4c: bne $v1, $a0, 0x158f00
    a1 = a1 + 0x20;                                             // 0x00158f50: addiu $a1, $a1, 0x20
    goto label_0x158f94;                                        // 0x00158f54: b 0x158f94
    /* nop */                                                   // 0x00158f58: nop 
    /* nop */                                                   // 0x00158f5c: nop 
label_0x158f60:
    v0 = *(int64_t*)(v1);                                       // 0x00158f60: ld $v0, 0($v1)
    a2 = *(int64_t*)((v1) + 8);                                 // 0x00158f64: ld $a2, 8($v1)
    a3 = *(int64_t*)((v1) + 0x10);                              // 0x00158f68: ld $a3, 0x10($v1)
    t0 = *(int64_t*)((v1) + 0x18);                              // 0x00158f6c: ld $t0, 0x18($v1)
    *(uint64_t*)(a1) = v0;                                      // 0x00158f70: sd $v0, 0($a1)
    *(uint64_t*)((a1) + 8) = a2;                                // 0x00158f74: sd $a2, 8($a1)
    *(uint64_t*)((a1) + 0x10) = a3;                             // 0x00158f78: sd $a3, 0x10($a1)
    *(uint64_t*)((a1) + 0x18) = t0;                             // 0x00158f7c: sd $t0, 0x18($a1)
    v1 = v1 + 0x20;                                             // 0x00158f80: addiu $v1, $v1, 0x20
    /* nop */                                                   // 0x00158f84: nop 
    /* nop */                                                   // 0x00158f88: nop 
    if (v1 != a0) goto label_0x158f60;                          // 0x00158f8c: bne $v1, $a0, 0x158f60
    a1 = a1 + 0x20;                                             // 0x00158f90: addiu $a1, $a1, 0x20
label_0x158f94:
    /* ldl $v0, 7($v1) */                                       // 0x00158f94: ldl $v0, 7($v1)
    /* ldr $v0, 0($v1) */                                       // 0x00158f98: ldr $v0, 0($v1)
    /* ldl $a0, 0xf($v1) */                                     // 0x00158f9c: ldl $a0, 0xf($v1)
    /* ldr $a0, 8($v1) */                                       // 0x00158fa0: ldr $a0, 8($v1)
    a2 = *(int32_t*)((v1) + 0x10);                              // 0x00158fa4: lw $a2, 0x10($v1)
    /* sdl $v0, 7($a1) */                                       // 0x00158fa8: sdl $v0, 7($a1)
    /* sdr $v0, 0($a1) */                                       // 0x00158fac: sdr $v0, 0($a1)
    /* sdl $a0, 0xf($a1) */                                     // 0x00158fb0: sdl $a0, 0xf($a1)
    /* sdr $a0, 8($a1) */                                       // 0x00158fb4: sdr $a0, 8($a1)
    s0 = *(int64_t*)(sp);                                       // 0x00158fb8: ld $s0, 0($sp)
    *(uint32_t*)((a1) + 0x10) = a2;                             // 0x00158fbc: sw $a2, 0x10($a1)
    v0 = 0;                                                     // 0x00158fc0: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00158fc4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00158fc8: ld $ra, 0x10($sp)
    return;                                                     // 0x00158fcc: jr $ra
    sp = sp + 0x20;                                             // 0x00158fd0: addiu $sp, $sp, 0x20
}