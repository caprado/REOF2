void func_00111078() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00111078: addiu $sp, $sp, -0x20
    v0 = -1;                                                    // 0x0011107c: addiu $v0, $zero, -1
    v0 = (unsigned)v0 >> 0xb;  // 64-bit                        // 0x00111080: dsrl $v0, $v0, 0xb
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00111084: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00111088: move $s1, $a0
    v0 = s1 + v0;  // 64-bit                                    // 0x0011108c: daddu $v0, $s1, $v0
    v1 = -1;                                                    // 0x00111090: addiu $v1, $zero, -1
    v1 = v1 << 0xb;  // 64-bit                                  // 0x00111094: dsll $v1, $v1, 0xb
    v1 = (unsigned)v1 >> 0xa;  // 64-bit                        // 0x00111098: dsrl $v1, $v1, 0xa
    v1 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x0011109c: sltu $v1, $v1, $v0
    v0 = s1 & 0x7ff;                                            // 0x001110a0: andi $v0, $s1, 0x7ff
    *(uint64_t*)(sp) = s0;                                      // 0x001110a4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001110a8: sd $s2, 0x10($sp)
    if (v1 == 0) goto label_0x1110c0;                           // 0x001110ac: beqz $v1, 0x1110c0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x001110b0: sd $ra, 0x18($sp)
    if (v0 == 0) goto label_0x1110c0;                           // 0x001110b4: beqz $v0, 0x1110c0
    v0 = 0x800;                                                 // 0x001110b8: addiu $v0, $zero, 0x800
    s1 = s1 | v0;                                               // 0x001110bc: or $s1, $s1, $v0
label_0x1110c0:
    s0 = 0 | 0x81e0;                                            // 0x001110c0: ori $s0, $zero, 0x81e0
    s0 = (int64_t)s0 << 0x2f;                                   // 0x001110c4: dsll32 $s0, $s0, 0xf
    a0 = (int64_t)s1 >> 0x20;                                   // 0x001110c8: dsra32 $a0, $s1, 0
    func_00111f90();  // 111f90                                 // 0x001110cc: jal 0x111f90
    /* nop */                                                   // 0x001110d0: nop 
    a0 = v0;                                                    // 0x001110d4: move $a0, $v0
    a1 = s0;                                                    // 0x001110d8: move $a1, $s0
    func_00111a58();  // 111a58                                 // 0x001110dc: jal 0x111a58
    /* nop */                                                   // 0x001110e0: nop 
    a1 = s0;                                                    // 0x001110e4: move $a1, $s0
    s0 = 0xffff << 16;                                          // 0x001110e8: lui $s0, 0xffff
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x001110ec: dsrl32 $s0, $s0, 0
    a0 = v0;                                                    // 0x001110f0: move $a0, $v0
    func_00111a58();  // 111a58                                 // 0x001110f4: jal 0x111a58
    s0 = s1 & s0;                                               // 0x001110f8: and $s0, $s1, $s0
    s0 = (int64_t)s0 << 0x20;                                   // 0x001110fc: dsll32 $s0, $s0, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x00111100: dsra32 $s0, $s0, 0
    s2 = v0;                                                    // 0x00111104: move $s2, $v0
    func_00111f90();  // 111f90                                 // 0x00111108: jal 0x111f90
    a0 = s0;                                                    // 0x0011110c: move $a0, $s0
    a1 = 0 | 0x83e0;                                            // 0x00111110: ori $a1, $zero, 0x83e0
    a1 = (int64_t)a1 << 0x2f;                                   // 0x00111114: dsll32 $a1, $a1, 0xf
    if (s0 >= 0) goto label_0x11112c;                           // 0x00111118: bgez $s0, 0x11112c
    /* nop */                                                   // 0x0011111c: nop 
    a0 = v0;                                                    // 0x00111120: move $a0, $v0
    func_00111998();  // 111998                                 // 0x00111124: jal 0x111998
    /* nop */                                                   // 0x00111128: nop 
label_0x11112c:
    a1 = v0;                                                    // 0x0011112c: move $a1, $v0
    a0 = s2;                                                    // 0x00111130: move $a0, $s2
    func_00111998();  // 111998                                 // 0x00111134: jal 0x111998
    /* nop */                                                   // 0x00111138: nop 
    a0 = v0;                                                    // 0x0011113c: move $a0, $v0
    func_00112118();  // 112118                                 // 0x00111140: jal 0x112118
    /* nop */                                                   // 0x00111144: nop 
    s0 = *(int64_t*)(sp);                                       // 0x00111148: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0011114c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00111150: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00111154: ld $ra, 0x18($sp)
    return;                                                     // 0x00111158: jr $ra
    sp = sp + 0x20;                                             // 0x0011115c: addiu $sp, $sp, 0x20
}