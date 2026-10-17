void func_006df248() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006df248: addiu $sp, $sp, -0x40
    v0 = a0;                                                    // 0x006df24c: move $v0, $a0
    if (v0 != 0) goto label_0x6df260;                           // 0x006df250: bnez $v0, 0x6df260
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006df254: sd $ra, 0x30($sp)
    goto label_0x6df288;                                        // 0x006df258: b 0x6df288
    v0 = 0x2721;                                                // 0x006df25c: addiu $v0, $zero, 0x2721
label_0x6df260:
    t0 = a3;                                                    // 0x006df260: move $t0, $a3
    a0 = sp;                                                    // 0x006df264: move $a0, $sp
    /* ldl $v1, 7($v0) */                                       // 0x006df268: ldl $v1, 7($v0)
    /* ldr $v1, 0($v0) */                                       // 0x006df26c: ldr $v1, 0($v0)
    t1 = *(int32_t*)((v0) + 8);                                 // 0x006df270: lw $t1, 8($v0)
    /* sdl $v1, 0xf($sp) */                                     // 0x006df274: sdl $v1, 0xf($sp)
    /* sdr $v1, 8($sp) */                                       // 0x006df278: sdr $v1, 8($sp)
    *(uint32_t*)((sp) + 0x10) = t1;                             // 0x006df27c: sw $t1, 0x10($sp)
    func_006f9ca0();  // 6f9ca0                                 // 0x006df280: jal 0x6f9ca0
    a3 = sp + 0x20;                                             // 0x006df284: addiu $a3, $sp, 0x20
label_0x6df288:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006df288: ld $ra, 0x30($sp)
    return;                                                     // 0x006df28c: jr $ra
    sp = sp + 0x40;                                             // 0x006df290: addiu $sp, $sp, 0x40
}