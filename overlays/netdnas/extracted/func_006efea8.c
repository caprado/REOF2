void func_006efea8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x74 << 16;                                            // 0x006efea8: lui $v1, 0x74
    sp = sp + -0x30;                                            // 0x006efeac: addiu $sp, $sp, -0x30
    v0 = g_00744788;  // Global at 0x00744788                   // 0x006efeb0: lw $v0, 0x4788($v1)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006efeb4: sd $ra, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006efeb8: sd $s1, 0x10($sp)
    if (v0 == 0) goto label_0x6effe4;                           // 0x006efebc: beqz $v0, 0x6effe4
    *(uint64_t*)(sp) = s0;                                      // 0x006efec0: sd $s0, 0($sp)
    g_00744788 = 0;  // Global at 0x00744788                    // 0x006efec4: sw $zero, 0x4788($v1)
    func_006eb828();  // 6eb828                                 // 0x006efec8: jal 0x6eb828
    s0 = 0x7c << 16;                                            // 0x006efecc: lui $s0, 0x7c
    v1 = 0x007c0fb8;  // s0 + 0xfb8                             // 0x006efed0: addiu $v1, $s0, 0xfb8
    a1 = v0;                                                    // 0x006efed4: move $a1, $v0
    a2 = v1;                                                    // 0x006efed8: move $a2, $v1
    v0 = a1 | a2;                                               // 0x006efedc: or $v0, $a1, $a2
    v0 = v0 & 7;                                                // 0x006efee0: andi $v0, $v0, 7
    if (v0 == 0) goto label_0x6eff54;                           // 0x006efee4: beqz $v0, 0x6eff54
    s1 = s0;                                                    // 0x006efee8: move $s1, $s0
    v0 = a1 + 0x40;                                             // 0x006efeec: addiu $v0, $a1, 0x40
    a0 = 0x6f << 16;                                            // 0x006efef0: lui $a0, 0x6f
    v1 = 0x6f << 16;                                            // 0x006efef4: lui $v1, 0x6f
label_0x6efef8:
    /* ldl $a3, 7($a1) */                                       // 0x006efef8: ldl $a3, 7($a1)
    /* ldr $a3, 0($a1) */                                       // 0x006efefc: ldr $a3, 0($a1)
    /* ldl $t0, 0xf($a1) */                                     // 0x006eff00: ldl $t0, 0xf($a1)
    /* ldr $t0, 8($a1) */                                       // 0x006eff04: ldr $t0, 8($a1)
    /* ldl $t1, 0x17($a1) */                                    // 0x006eff08: ldl $t1, 0x17($a1)
    /* ldr $t1, 0x10($a1) */                                    // 0x006eff0c: ldr $t1, 0x10($a1)
    /* ldl $t2, 0x1f($a1) */                                    // 0x006eff10: ldl $t2, 0x1f($a1)
    /* ldr $t2, 0x18($a1) */                                    // 0x006eff14: ldr $t2, 0x18($a1)
    /* sdl $a3, 7($a2) */                                       // 0x006eff18: sdl $a3, 7($a2)
    /* sdr $a3, 0($a2) */                                       // 0x006eff1c: sdr $a3, 0($a2)
    /* sdl $t0, 0xf($a2) */                                     // 0x006eff20: sdl $t0, 0xf($a2)
    /* sdr $t0, 8($a2) */                                       // 0x006eff24: sdr $t0, 8($a2)
    /* sdl $t1, 0x17($a2) */                                    // 0x006eff28: sdl $t1, 0x17($a2)
    /* sdr $t1, 0x10($a2) */                                    // 0x006eff2c: sdr $t1, 0x10($a2)
    /* sdl $t2, 0x1f($a2) */                                    // 0x006eff30: sdl $t2, 0x1f($a2)
    /* sdr $t2, 0x18($a2) */                                    // 0x006eff34: sdr $t2, 0x18($a2)
    a1 = a1 + 0x20;                                             // 0x006eff38: addiu $a1, $a1, 0x20
    a2 = a2 + 0x20;                                             // 0x006eff3c: addiu $a2, $a2, 0x20
    /* nop */                                                   // 0x006eff40: nop 
    if (a1 != v0) goto label_0x6efef8;                          // 0x006eff44: bne $a1, $v0, 0x6efef8
    /* nop */                                                   // 0x006eff48: nop 
    goto label_0x6eff94;                                        // 0x006eff4c: b 0x6eff94
    /* nop */                                                   // 0x006eff50: nop 
label_0x6eff54:
    v0 = a1 + 0x40;                                             // 0x006eff54: addiu $v0, $a1, 0x40
    a0 = 0x6f << 16;                                            // 0x006eff58: lui $a0, 0x6f
    v1 = 0x6f << 16;                                            // 0x006eff5c: lui $v1, 0x6f
label_0x6eff60:
    a3 = *(int64_t*)(a1);                                       // 0x006eff60: ld $a3, 0($a1)
    t0 = *(int64_t*)((a1) + 8);                                 // 0x006eff64: ld $t0, 8($a1)
    t1 = *(int64_t*)((a1) + 0x10);                              // 0x006eff68: ld $t1, 0x10($a1)
    t2 = *(int64_t*)((a1) + 0x18);                              // 0x006eff6c: ld $t2, 0x18($a1)
    *(uint64_t*)(a2) = a3;                                      // 0x006eff70: sd $a3, 0($a2)
    *(uint64_t*)((a2) + 8) = t0;                                // 0x006eff74: sd $t0, 8($a2)
    *(uint64_t*)((a2) + 0x10) = t1;                             // 0x006eff78: sd $t1, 0x10($a2)
    *(uint64_t*)((a2) + 0x18) = t2;                             // 0x006eff7c: sd $t2, 0x18($a2)
    a1 = a1 + 0x20;                                             // 0x006eff80: addiu $a1, $a1, 0x20
    a2 = a2 + 0x20;                                             // 0x006eff84: addiu $a2, $a2, 0x20
    /* nop */                                                   // 0x006eff88: nop 
    if (a1 != v0) goto label_0x6eff60;                          // 0x006eff8c: bne $a1, $v0, 0x6eff60
    /* nop */                                                   // 0x006eff90: nop 
label_0x6eff94:
    /* ldl $a3, 7($a1) */                                       // 0x006eff94: ldl $a3, 7($a1)
    /* ldr $a3, 0($a1) */                                       // 0x006eff98: ldr $a3, 0($a1)
    /* ldl $t0, 0xf($a1) */                                     // 0x006eff9c: ldl $t0, 0xf($a1)
    /* ldr $t0, 8($a1) */                                       // 0x006effa0: ldr $t0, 8($a1)
    /* ldl $t1, 0x17($a1) */                                    // 0x006effa4: ldl $t1, 0x17($a1)
    /* ldr $t1, 0x10($a1) */                                    // 0x006effa8: ldr $t1, 0x10($a1)
    t2 = *(int32_t*)((a1) + 0x18);                              // 0x006effac: lw $t2, 0x18($a1)
    /* sdl $a3, 7($a2) */                                       // 0x006effb0: sdl $a3, 7($a2)
    /* sdr $a3, 0($a2) */                                       // 0x006effb4: sdr $a3, 0($a2)
    /* sdl $t0, 0xf($a2) */                                     // 0x006effb8: sdl $t0, 0xf($a2)
    /* sdr $t0, 8($a2) */                                       // 0x006effbc: sdr $t0, 8($a2)
    /* sdl $t1, 0x17($a2) */                                    // 0x006effc0: sdl $t1, 0x17($a2)
    /* sdr $t1, 0x10($a2) */                                    // 0x006effc4: sdr $t1, 0x10($a2)
    v0 = s1 + 0xfb8;                                            // 0x006effc8: addiu $v0, $s1, 0xfb8
    *(uint32_t*)((a2) + 0x18) = t2;                             // 0x006effcc: sw $t2, 0x18($a2)
    a0 = a0 + 0;                                                // 0x006effd0: addiu $a0, $a0, 0
    v1 = v1 + -0x188;                                           // 0x006effd4: addiu $v1, $v1, -0x188
    *(uint32_t*)((v0) + 0x14) = a0;                             // 0x006effd8: sw $a0, 0x14($v0)
    goto label_0x6effe8;                                        // 0x006effdc: b 0x6effe8
    *(uint32_t*)((v0) + 0x4c) = v1;                             // 0x006effe0: sw $v1, 0x4c($v0)
label_0x6effe4:
    s0 = 0x7c << 16;                                            // 0x006effe4: lui $s0, 0x7c
label_0x6effe8:
    v0 = s0 + 0xfb8;                                            // 0x006effe8: addiu $v0, $s0, 0xfb8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006effec: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006efff0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006efff4: ld $s0, 0($sp)
    return;                                                     // 0x006efff8: jr $ra
    sp = sp + 0x30;                                             // 0x006efffc: addiu $sp, $sp, 0x30
}