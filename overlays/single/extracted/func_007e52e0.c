void func_007e52e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e52e0: addiu $sp, $sp, -0x20
    v1 = 0x200 << 16;                                           // 0x007e52e4: lui $v1, 0x200
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e52e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e52ec: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0xbbc);                             // 0x007e52f0: lw $a1, 0xbbc($a0)
    v1 = a1 & v1;                                               // 0x007e52f4: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x7e5330;                           // 0x007e52f8: bnez $v1, 0x7e5330
    s0 = a0;                                                    // 0x007e52fc: move $s0, $a0
    v1 = *(uint16_t*)((s0) + 0x10ba);                           // 0x007e5300: lhu $v1, 0x10ba($s0)
    v1 = v1 & 2;                                                // 0x007e5304: andi $v1, $v1, 2
    if (v1 != 0) goto label_0x7e5330;                           // 0x007e5308: bnez $v1, 0x7e5330
    /* nop */                                                   // 0x007e530c: nop 
    func_007e5340();  // 7e5340                                 // 0x007e5310: jal 0x7e5340
    /* nop */                                                   // 0x007e5314: nop 
    func_007e5bf0();  // 7e5bf0                                 // 0x007e5318: jal 0x7e5bf0
    a0 = s0;                                                    // 0x007e531c: move $a0, $s0
    func_007e5e30();  // 7e5e30                                 // 0x007e5320: jal 0x7e5e30
    a0 = s0;                                                    // 0x007e5324: move $a0, $s0
    func_005c5f40();  // 5c5f40                                 // 0x007e5328: jal 0x5c5f40
    a0 = s0;                                                    // 0x007e532c: move $a0, $s0
label_0x7e5330:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e5330: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e5334: lq $s0, 0($sp)
    return;                                                     // 0x007e5338: jr $ra
    sp = sp + 0x20;                                             // 0x007e533c: addiu $sp, $sp, 0x20
}