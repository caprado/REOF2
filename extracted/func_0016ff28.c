void func_0016ff28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0016ff28: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0016ff2c: sd $s2, 0x30($sp)
    s2 = a2;                                                    // 0x0016ff30: move $s2, $a2
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0016ff34: sd $s0, 0x20($sp)
    s0 = a1;                                                    // 0x0016ff38: move $s0, $a1
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0016ff3c: sd $s1, 0x28($sp)
    s1 = a0;                                                    // 0x0016ff40: move $s1, $a0
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0016ff44: sd $ra, 0x38($sp)
    func_00170018();  // 170018                                 // 0x0016ff48: jal 0x170018
    *(uint32_t*)(s2) = 0;                                       // 0x0016ff4c: sw $zero, 0($s2)
    a0 = v0;                                                    // 0x0016ff50: move $a0, $v0
    if (a0 == 0) { s0 = *(int64_t*)((sp) + 0x20); goto label_0x170004; }  // 0x0016ff54: beqzl $a0, 0x170004
    /* (delay slot executed only when the branch above is taken) */  // 0x0016ff58: ld $s0, 0x20($sp)
    v1 = *(int32_t*)(a0);                                       // 0x0016ff5c: lw $v1, 0($a0)
    if (v1 == 0) goto label_0x170000;                           // 0x0016ff60: beqz $v1, 0x170000
    v0 = 0;                                                     // 0x0016ff64: move $v0, $zero
    /* ldl $v0, 0x13($a0) */                                    // 0x0016ff68: ldl $v0, 0x13($a0)
    /* ldr $v0, 0xc($a0) */                                     // 0x0016ff6c: ldr $v0, 0xc($a0)
    /* ldl $v1, 0x1b($a0) */                                    // 0x0016ff70: ldl $v1, 0x1b($a0)
    /* ldr $v1, 0x14($a0) */                                    // 0x0016ff74: ldr $v1, 0x14($a0)
    /* ldl $a1, 0x23($a0) */                                    // 0x0016ff78: ldl $a1, 0x23($a0)
    /* ldr $a1, 0x1c($a0) */                                    // 0x0016ff7c: ldr $a1, 0x1c($a0)
    /* ldl $a2, 0x2b($a0) */                                    // 0x0016ff80: ldl $a2, 0x2b($a0)
    /* ldr $a2, 0x24($a0) */                                    // 0x0016ff84: ldr $a2, 0x24($a0)
    /* sdl $v0, 0xce3($s1) */                                   // 0x0016ff88: sdl $v0, 0xce3($s1)
    /* sdr $v0, 0xcdc($s1) */                                   // 0x0016ff8c: sdr $v0, 0xcdc($s1)
    /* sdl $v1, 0xceb($s1) */                                   // 0x0016ff90: sdl $v1, 0xceb($s1)
    /* sdr $v1, 0xce4($s1) */                                   // 0x0016ff94: sdr $v1, 0xce4($s1)
    /* sdl $a1, 0xcf3($s1) */                                   // 0x0016ff98: sdl $a1, 0xcf3($s1)
    /* sdr $a1, 0xcec($s1) */                                   // 0x0016ff9c: sdr $a1, 0xcec($s1)
    /* sdl $a2, 0xcfb($s1) */                                   // 0x0016ffa0: sdl $a2, 0xcfb($s1)
    /* sdr $a2, 0xcf4($s1) */                                   // 0x0016ffa4: sdr $a2, 0xcf4($s1)
    /* ldl $v0, 0x33($a0) */                                    // 0x0016ffa8: ldl $v0, 0x33($a0)
    /* ldr $v0, 0x2c($a0) */                                    // 0x0016ffac: ldr $v0, 0x2c($a0)
    /* sdl $v0, 0xd03($s1) */                                   // 0x0016ffb0: sdl $v0, 0xd03($s1)
    /* sdr $v0, 0xcfc($s1) */                                   // 0x0016ffb4: sdr $v0, 0xcfc($s1)
    v1 = a0 + 0x34;                                             // 0x0016ffb8: addiu $v1, $a0, 0x34
    a0 = *(int32_t*)(s0);                                       // 0x0016ffbc: lw $a0, 0($s0)
    a1 = sp;                                                    // 0x0016ffc0: move $a1, $sp
    v0 = *(int32_t*)((v1) + 0x200);                             // 0x0016ffc4: lw $v0, 0x200($v1)
    a2 = sp + 0x10;                                             // 0x0016ffc8: addiu $a2, $sp, 0x10
    *(uint32_t*)(sp) = v1;                                      // 0x0016ffcc: sw $v1, 0($sp)
    func_00159440();  // 159440                                 // 0x0016ffd0: jal 0x159440
    *(uint32_t*)((sp) + 4) = v0;                                // 0x0016ffd4: sw $v0, 4($sp)
    a1 = 0xff00 << 16;                                          // 0x0016ffd8: lui $a1, 0xff00
    a0 = s1;                                                    // 0x0016ffdc: move $a0, $s1
    if (v0 == 0) goto label_0x16fff8;                           // 0x0016ffe0: beqz $v0, 0x16fff8
    a1 = 0xff000f1b;  // a1 | 0xf1b                             // 0x0016ffe4: ori $a1, $a1, 0xf1b
    func_001698d0();  // 1698d0                                 // 0x0016ffe8: jal 0x1698d0
    /* nop */                                                   // 0x0016ffec: nop 
    goto label_0x170004;                                        // 0x0016fff0: b 0x170004
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0016fff4: ld $s0, 0x20($sp)
label_0x16fff8:
    v1 = 1;                                                     // 0x0016fff8: addiu $v1, $zero, 1
    *(uint32_t*)(s2) = v1;                                      // 0x0016fffc: sw $v1, 0($s2)
label_0x170000:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x00170000: ld $s0, 0x20($sp)
label_0x170004:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x00170004: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00170008: ld $s2, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0017000c: ld $ra, 0x38($sp)
    return;                                                     // 0x00170010: jr $ra
    sp = sp + 0x40;                                             // 0x00170014: addiu $sp, $sp, 0x40
}