void func_001502b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001502b0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001502b4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x001502b8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001502bc: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001502c0: sd $ra, 0x10($sp)
    func_00155af8();  // 155af8                                 // 0x001502c4: jal 0x155af8
    s1 = a1;                                                    // 0x001502c8: move $s1, $a1
    a1 = 0xff03 << 16;                                          // 0x001502cc: lui $a1, 0xff03
    if (v0 == 0) goto label_0x1502f0;                           // 0x001502d0: beqz $v0, 0x1502f0
    a0 = 0;                                                     // 0x001502d4: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x001502d8: ld $s0, 0($sp)
    a1 = 0xff030204;  // a1 | 0x204                             // 0x001502dc: ori $a1, $a1, 0x204
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001502e0: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001502e4: ld $ra, 0x10($sp)
    return func_00150330();  // Tail call                       // 0x001502e8: j 0x150330
    sp = sp + 0x20;                                             // 0x001502ec: addiu $sp, $sp, 0x20
label_0x1502f0:
    /* ldl $v0, 0xb($s0) */                                     // 0x001502f0: ldl $v0, 0xb($s0)
    /* ldr $v0, 4($s0) */                                       // 0x001502f4: ldr $v0, 4($s0)
    /* ldl $v1, 0x13($s0) */                                    // 0x001502f8: ldl $v1, 0x13($s0)
    /* ldr $v1, 0xc($s0) */                                     // 0x001502fc: ldr $v1, 0xc($s0)
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x00150300: lw $a0, 0x14($s0)
    /* sdl $v0, 7($s1) */                                       // 0x00150304: sdl $v0, 7($s1)
    /* sdr $v0, 0($s1) */                                       // 0x00150308: sdr $v0, 0($s1)
    /* sdl $v1, 0xf($s1) */                                     // 0x0015030c: sdl $v1, 0xf($s1)
    /* sdr $v1, 8($s1) */                                       // 0x00150310: sdr $v1, 8($s1)
    *(uint32_t*)((s1) + 0x10) = a0;                             // 0x00150314: sw $a0, 0x10($s1)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00150318: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0015031c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00150320: ld $s1, 8($sp)
    return;                                                     // 0x00150324: jr $ra
    sp = sp + 0x20;                                             // 0x00150328: addiu $sp, $sp, 0x20
}