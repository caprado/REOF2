void func_00552810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00552810: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00552814: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00552818: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055281c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00552820: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00552824: move $s0, $a0
    func_00546080();  // 546080                                 // 0x00552828: jal 0x546080
    a0 = 0;                                                     // 0x0055282c: move $a0, $zero
    func_005460a0();  // 5460a0                                 // 0x00552830: jal 0x5460a0
    a0 = 0x14;                                                  // 0x00552834: addiu $a0, $zero, 0x14
    v0 = 0x5e << 16;                                            // 0x00552838: lui $v0, 0x5e
    v1 = s0 << 2;                                               // 0x0055283c: sll $v1, $s0, 2
    v0 = 0x005db930;  // v0 + -0x46d0                           // 0x00552840: addiu $v0, $v0, -0x46d0
    v0 = v0 + v1;                                               // 0x00552844: addu $v0, $v0, $v1
    s2 = *(int32_t*)(v0);                                       // 0x00552848: lw $s2, 0($v0)
label_0x55284c:
    func_00552680();  // 552680                                 // 0x0055284c: jal 0x552680
    a0 = *(int8_t*)((s2) + 3);                                  // 0x00552850: lb $a0, 3($s2)
    s0 = *(int32_t*)((s2) + 8);                                 // 0x00552854: lw $s0, 8($s2)
    s1 = *(int16_t*)((s2) + 6);                                 // 0x00552858: lh $s1, 6($s2)
    func_001b6150();  // 1b6150                                 // 0x0055285c: jal 0x1b6150
    a0 = s0;                                                    // 0x00552860: move $a0, $s0
    v1 = v0 << 2;                                               // 0x00552864: sll $v1, $v0, 2
    a0 = 0x280;                                                 // 0x00552868: addiu $a0, $zero, 0x280
    v0 = v1 + v0;                                               // 0x0055286c: addu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x00552870: sll $v0, $v0, 1
    v1 = a0 - v0;                                               // 0x00552874: subu $v1, $a0, $v0
    if (v1 >= 0) goto label_0x552888;                           // 0x00552878: bgez $v1, 0x552888
    v0 = v1 >> 1;                                               // 0x0055287c: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x00552880: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x00552884: sra $v0, $v0, 1
label_0x552888:
    a0 = (int64_t)v0 << 0x30;                                   // 0x00552888: dsll32 $a0, $v0, 0x10
    a1 = (int64_t)s1 << 0x30;                                   // 0x0055288c: dsll32 $a1, $s1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00552890: dsra32 $a0, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00552894: dsra32 $a1, $a1, 0x10
    func_00552700();  // 552700                                 // 0x00552898: jal 0x552700
    a2 = s0;                                                    // 0x0055289c: move $a2, $s0
    v1 = *(int8_t*)(s2);                                        // 0x005528a0: lb $v1, 0($s2)
    if (v1 != 0) goto label_0x5528b4;                           // 0x005528a4: bnez $v1, 0x5528b4
    /* nop */                                                   // 0x005528a8: nop 
    goto label_0x55284c;                                        // 0x005528ac: b 0x55284c
    s2 = s2 + 0xc;                                              // 0x005528b0: addiu $s2, $s2, 0xc
label_0x5528b4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005528b4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005528b8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005528bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005528c0: lq $s0, 0($sp)
    return;                                                     // 0x005528c4: jr $ra
    sp = sp + 0x40;                                             // 0x005528c8: addiu $sp, $sp, 0x40
}