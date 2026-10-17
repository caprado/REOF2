void func_006d1808() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d1808: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d180c: sd $s0, 0($sp)
    s0 = -1;                                                    // 0x006d1810: addiu $s0, $zero, -1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d1814: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d1818: sd $ra, 0x10($sp)
    v1 = 0x6d << 16;                                            // 0x006d181c: lui $v1, 0x6d
    v1 = 0x006d1868;  // v1 + 0x1868                            // 0x006d1820: addiu $v1, $v1, 0x1868
    v0 = g_006d1868;  // Global at 0x006d1868                   // 0x006d1824: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6d1848;                           // 0x006d1828: bnez $v0, 0x6d1848
    /* nop */                                                   // 0x006d182c: nop 
    a0 = 0x6d << 16;                                            // 0x006d1830: lui $a0, 0x6d
    a0 = 0x006d187c;  // a0 + 0x187c                            // 0x006d1834: addiu $a0, $a0, 0x187c
    a3 = g_006d1870;  // Global at 0x006d1870                   // 0x006d1838: lw $a3, 8($v1)
    a1 = g_006d1874;  // Global at 0x006d1874                   // 0x006d183c: lw $a1, 0xc($v1)
    func_006cfda8();  // 6cfda8                                 // 0x006d1840: jal 0x6cfda8
    a2 = g_006d186c;  // Global at 0x006d186c                   // 0x006d1844: lw $a2, 4($v1)
label_0x6d1848:
    goto label_0x6d187c;                                        // 0x006d1848: b 0x6d187c
    /* nop */                                                   // 0x006d184c: nop 
    t2 = *(int32_t*)((t1) + 0x3c8d);                            // 0x006d1850: lw $t2, 0x3c8d($t1)
    a3 = *(int64_t*)((t8) + 0x70f);                             // 0x006d1854: ld $a3, 0x70f($t8)
    at = v0 + t4;                                               // 0x006d1858: add $at, $v0, $t4
    *(uint8_t*)((sp) + -0xe7) = ra;                             // 0x006d185c: sb $ra, -0xe7($sp)
    *(uint8_t*)((t2) + -0x7977) = t2;                           // 0x006d1860: sb $t2, -0x7977($t2)
    t7 = v0 + 0x4110;                                           // 0x006d1864: addiu $t7, $v0, 0x4110
    /* nop */                                                   // 0x006d1868: nop 
    *(float*)((s1) + 0x7378) = FPU_F11;  // Store float         // 0x006d186c: swc1 $f11, 0x7378($s1)
    s3 = ((unsigned)0 < (unsigned)0x3ffa) ? 1 : 0;              // 0x006d1870: sltiu $s3, $zero, 0x3ffa
    *(float*)((s1) + 0x733c) = FPU_F11;  // Store float         // 0x006d1874: swc1 $f11, 0x733c($s1)
    /* nop */                                                   // 0x006d1878: nop 
label_0x6d187c:
    v0 = 0x6e << 16;                                            // 0x006d187c: lui $v0, 0x6e
    s1 = 0x006da770;  // v0 + -0x5890                           // 0x006d1880: addiu $s1, $v0, -0x5890
    /* .word 0x42f8222f (not an instruction) */                 // 0x006d1884: .word 0x42f8222f
    *(uint8_t*)((s7) + -0x58f3) = s5;                           // 0x006d1888: sb $s5, -0x58f3($s7)
    sp = *(int8_t*)((s7) + -0xac3);                             // 0x006d188c: lb $sp, -0xac3($s7)
    func_006b0dd8();  // 6b0dd8                                 // 0x006d1890: jal 0x6b0dd8
    s4 = (int64_t)sp >> 0x24;                                   // 0x006d1894: dsra32 $s4, $sp, 4
    sp = *(int8_t*)((s7) + -0x58e1);                            // 0x006d1898: lb $sp, -0x58e1($s7)
    s4 = (int64_t)sp >> 0x24;                                   // 0x006d189c: dsra32 $s4, $sp, 4
    func_006d25d0();  // 6d25d0                                 // 0x006d18a0: jal 0x6d25d0
    t5 = *(uint32_t*)((t6) + -0x28cb);                          // 0x006d18a4: lwu $t5, -0x28cb($t6)
    sp = *(int8_t*)((s7) + -0x5ce3);                            // 0x006d18a8: lb $sp, -0x5ce3($s7)
    s4 = (int64_t)sp >> 0x24;                                   // 0x006d18ac: dsra32 $s4, $sp, 4
    func_006d3708();  // 6d3708                                 // 0x006d18b0: jal 0x6d3708
    sp = *(int8_t*)((s7) + -0xac3);                             // 0x006d18b4: lb $sp, -0xac3($s7)
    t4 = *(int8_t*)((s7) + 0x233f);                             // 0x006d18b8: lb $t4, 0x233f($s7)
}