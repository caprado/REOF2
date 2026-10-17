void func_006d2608() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d2608: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006d260c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d2610: sd $ra, 0x20($sp)
    s0 = a1;                                                    // 0x006d2614: move $s0, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d2618: sd $s1, 0x10($sp)
    if (a2 == 0) goto label_0x6d2634;                           // 0x006d261c: beqz $a2, 0x6d2634
    s1 = *(int32_t*)((a0) + 0x78);                              // 0x006d2620: lw $s1, 0x78($a0)
    /* ldl $v0, 7($a2) */                                       // 0x006d2624: ldl $v0, 7($a2)
    /* ldr $v0, 0($a2) */                                       // 0x006d2628: ldr $v0, 0($a2)
    /* sdl $v0, 0x13($a0) */                                    // 0x006d262c: sdl $v0, 0x13($a0)
    /* sdr $v0, 0xc($a0) */                                     // 0x006d2630: sdr $v0, 0xc($a0)
label_0x6d2634:
    /* ldl $v0, 0x13($a0) */                                    // 0x006d2634: ldl $v0, 0x13($a0)
    /* ldr $v0, 0xc($a0) */                                     // 0x006d2638: ldr $v0, 0xc($a0)
    /* sdl $v0, 0x33($a0) */                                    // 0x006d263c: sdl $v0, 0x33($a0)
    /* sdr $v0, 0x2c($a0) */                                    // 0x006d2640: sdr $v0, 0x2c($a0)
    if (s0 == 0) goto label_0x6d2680;                           // 0x006d2644: beqz $s0, 0x6d2680
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d2648: ld $ra, 0x20($sp)
    a0 = s0;                                                    // 0x006d264c: move $a0, $s0
    func_006f34b0();  // 6f34b0                                 // 0x006d2650: jal 0x6f34b0
    a1 = s1;                                                    // 0x006d2654: move $a1, $s1
    a0 = s0 + 8;                                                // 0x006d2658: addiu $a0, $s0, 8
    func_006f34b0();  // 6f34b0                                 // 0x006d265c: jal 0x6f34b0
    a1 = s1 + 0x180;                                            // 0x006d2660: addiu $a1, $s1, 0x180
    a0 = s0 + 0x10;                                             // 0x006d2664: addiu $a0, $s0, 0x10
    a1 = s1 + 0x300;                                            // 0x006d2668: addiu $a1, $s1, 0x300
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d266c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d2670: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d2674: ld $s0, 0($sp)
    return func_006f34b0();  // Tail call                       // 0x006d2678: j 0x6f34b0
    sp = sp + 0x30;                                             // 0x006d267c: addiu $sp, $sp, 0x30
label_0x6d2680:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d2680: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d2684: ld $s0, 0($sp)
    return;                                                     // 0x006d2688: jr $ra
    sp = sp + 0x30;                                             // 0x006d268c: addiu $sp, $sp, 0x30
}