void func_00636960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00636960: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00636964: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00636968: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063696c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00636970: sq $s0, 0($sp)
    func_00636780();  // 636780                                 // 0x00636974: jal 0x636780
    s0 = a0;                                                    // 0x00636978: move $s0, $a0
    v1 = *(int8_t*)((s0) + 0xce5);                              // 0x0063697c: lb $v1, 0xce5($s0)
    s1 = 2;                                                     // 0x00636980: addiu $s1, $zero, 2
    v0 = 1;                                                     // 0x00636984: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00636988: move $a0, $s0
    a1 = v1 & 0x7f;                                             // 0x0063698c: andi $a1, $v1, 0x7f
    v1 = v1 & 0x80;                                             // 0x00636990: andi $v1, $v1, 0x80
    s2 = (int64_t)a1 << 0x38;                                   // 0x00636994: dsll32 $s2, $a1, 0x18
    if (v1 == 0) s1 = v0;                                       // 0x00636998: movz $s1, $v0, $v1
    func_006368c0();  // 6368c0                                 // 0x0063699c: jal 0x6368c0
    s2 = (int64_t)s2 >> 0x38;                                   // 0x006369a0: dsra32 $s2, $s2, 0x18
    v0 = (int64_t)v0 << 0x38;                                   // 0x006369a4: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006369a8: dsra32 $v0, $v0, 0x18
    v0 = lo = (uint64_t)s1 * v0; hi = high32;                   // 0x006369ac: mult $v0, $s1, $v0
    v0 = (int64_t)v0 << 0x38;                                   // 0x006369b0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006369b4: dsra32 $v0, $v0, 0x18
    v0 = s2 - v0;                                               // 0x006369b8: subu $v0, $s2, $v0
    s2 = (int64_t)v0 << 0x38;                                   // 0x006369bc: dsll32 $s2, $v0, 0x18
    s2 = (int64_t)s2 >> 0x38;                                   // 0x006369c0: dsra32 $s2, $s2, 0x18
    if (s2 > 0) goto label_0x6369d0;                            // 0x006369c4: bgtz $s2, 0x6369d0
    /* nop */                                                   // 0x006369c8: nop 
    s2 = 0;                                                     // 0x006369cc: move $s2, $zero
label_0x6369d0:
    v1 = *(int8_t*)((s0) + 0xce5);                              // 0x006369d0: lb $v1, 0xce5($s0)
    v0 = (int64_t)s2 << 0x38;                                   // 0x006369d4: dsll32 $v0, $s2, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006369d8: dsra32 $v0, $v0, 0x18
    v1 = v1 & 0x80;                                             // 0x006369dc: andi $v1, $v1, 0x80
    v0 = v1 | v0;                                               // 0x006369e0: or $v0, $v1, $v0
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x006369e4: sb $v0, 0xce5($s0)
    v0 = *(int8_t*)((s0) + 0xce5);                              // 0x006369e8: lb $v0, 0xce5($s0)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006369ec: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006369f0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006369f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006369f8: lq $s0, 0($sp)
    v0 = v0 & 0x7f;                                             // 0x006369fc: andi $v0, $v0, 0x7f
    v0 = (int64_t)v0 << 0x38;                                   // 0x00636a00: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00636a04: dsra32 $v0, $v0, 0x18
    return;                                                     // 0x00636a08: jr $ra
    sp = sp + 0x40;                                             // 0x00636a0c: addiu $sp, $sp, 0x40
}