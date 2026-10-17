void func_006df1e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006df1e8: addiu $sp, $sp, -0x40
    v0 = a1;                                                    // 0x006df1ec: move $v0, $a1
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006df1f0: sd $s0, 0x20($sp)
    a1 = a2;                                                    // 0x006df1f4: move $a1, $a2
    s0 = a3;                                                    // 0x006df1f8: move $s0, $a3
    if (s0 != 0) goto label_0x6df20c;                           // 0x006df1fc: bnez $s0, 0x6df20c
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006df200: sd $ra, 0x30($sp)
    goto label_0x6df234;                                        // 0x006df204: b 0x6df234
    v0 = 0x2721;                                                // 0x006df208: addiu $v0, $zero, 0x2721
label_0x6df20c:
    a2 = a0;                                                    // 0x006df20c: move $a2, $a0
    a3 = v0;                                                    // 0x006df210: move $a3, $v0
    func_006fa478();  // 6fa478                                 // 0x006df214: jal 0x6fa478
    a0 = sp;                                                    // 0x006df218: move $a0, $sp
    /* ldl $v1, 0xf($sp) */                                     // 0x006df21c: ldl $v1, 0xf($sp)
    /* ldr $v1, 8($sp) */                                       // 0x006df220: ldr $v1, 8($sp)
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006df224: lw $a0, 0x10($sp)
    /* sdl $v1, 7($s0) */                                       // 0x006df228: sdl $v1, 7($s0)
    /* sdr $v1, 0($s0) */                                       // 0x006df22c: sdr $v1, 0($s0)
    *(uint32_t*)((s0) + 8) = a0;                                // 0x006df230: sw $a0, 8($s0)
label_0x6df234:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006df234: ld $ra, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006df238: ld $s0, 0x20($sp)
    return;                                                     // 0x006df23c: jr $ra
    sp = sp + 0x40;                                             // 0x006df240: addiu $sp, $sp, 0x40
}