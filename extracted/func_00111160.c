void func_00111160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00111160: addiu $sp, $sp, -0x20
    a1 = 0;                                                     // 0x00111164: move $a1, $zero
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00111168: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0011116c: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x00111170: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00111174: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00111178: sd $ra, 0x18($sp)
    func_00111f40();  // 111f40                                 // 0x0011117c: jal 0x111f40
    /* nop */                                                   // 0x00111180: nop 
    a0 = s1;                                                    // 0x00111184: move $a0, $s1
    a1 = 0 | 0xf7c0;                                            // 0x00111188: ori $a1, $zero, 0xf7c0
    a1 = (int64_t)a1 << 0x2e;                                   // 0x0011118c: dsll32 $a1, $a1, 0xe
    if (v0 < 0) goto label_0x111260;                            // 0x00111190: bltz $v0, 0x111260
    v0 = 0;                                                     // 0x00111194: move $v0, $zero
    func_00111a58();  // 111a58                                 // 0x00111198: jal 0x111a58
    /* nop */                                                   // 0x0011119c: nop 
    a0 = v0;                                                    // 0x001111a0: move $a0, $v0
    func_00112170();  // 112170                                 // 0x001111a4: jal 0x112170
    /* nop */                                                   // 0x001111a8: nop 
    s0 = (int64_t)v0 << 0x20;                                   // 0x001111ac: dsll32 $s0, $v0, 0
    v0 = s0 & 1;                                                // 0x001111b0: andi $v0, $s0, 1
    a0 = (unsigned)s0 >> 1;  // 64-bit                          // 0x001111b4: dsrl $a0, $s0, 1
    if (s0 < 0) goto label_0x1111d0;                            // 0x001111b8: bltz $s0, 0x1111d0
    a0 = v0 | a0;                                               // 0x001111bc: or $a0, $v0, $a0
    func_00110fd0();  // 110fd0                                 // 0x001111c0: jal 0x110fd0
    a0 = s0;                                                    // 0x001111c4: move $a0, $s0
    goto label_0x1111e8;                                        // 0x001111c8: b 0x1111e8
    /* nop */                                                   // 0x001111cc: nop 
label_0x1111d0:
    func_00110fd0();  // 110fd0                                 // 0x001111d0: jal 0x110fd0
    /* nop */                                                   // 0x001111d4: nop 
    a0 = v0;                                                    // 0x001111d8: move $a0, $v0
    a1 = a0;                                                    // 0x001111dc: move $a1, $a0
    func_00111998();  // 111998                                 // 0x001111e0: jal 0x111998
    /* nop */                                                   // 0x001111e4: nop 
label_0x1111e8:
    a0 = s1;                                                    // 0x001111e8: move $a0, $s1
    a1 = v0;                                                    // 0x001111ec: move $a1, $v0
    func_001119f0();  // 1119f0                                 // 0x001111f0: jal 0x1119f0
    /* nop */                                                   // 0x001111f4: nop 
    s2 = 0;                                                     // 0x001111f8: move $s2, $zero
    s1 = v0;                                                    // 0x001111fc: move $s1, $v0
    a1 = s2;                                                    // 0x00111200: move $a1, $s2
    a0 = s1;                                                    // 0x00111204: move $a0, $s1
    func_00111f40();  // 111f40                                 // 0x00111208: jal 0x111f40
    /* nop */                                                   // 0x0011120c: nop 
    a0 = s1;                                                    // 0x00111210: move $a0, $s1
    a1 = s1;                                                    // 0x00111214: move $a1, $s1
    if (v0 >= 0) goto label_0x111248;                           // 0x00111218: bgez $v0, 0x111248
    /* nop */                                                   // 0x0011121c: nop 
    a0 = s2;                                                    // 0x00111220: move $a0, $s2
    func_001119f0();  // 1119f0                                 // 0x00111224: jal 0x1119f0
    /* nop */                                                   // 0x00111228: nop 
    a0 = v0;                                                    // 0x0011122c: move $a0, $v0
    func_00112170();  // 112170                                 // 0x00111230: jal 0x112170
    /* nop */                                                   // 0x00111234: nop 
    v0 = (int64_t)v0 << 0x20;                                   // 0x00111238: dsll32 $v0, $v0, 0
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x0011123c: dsrl32 $v0, $v0, 0
    goto label_0x11125c;                                        // 0x00111240: b 0x11125c
    s0 = s0 - v0;  // 64-bit                                    // 0x00111244: dsubu $s0, $s0, $v0
label_0x111248:
    func_00112170();  // 112170                                 // 0x00111248: jal 0x112170
    /* nop */                                                   // 0x0011124c: nop 
    v0 = (int64_t)v0 << 0x20;                                   // 0x00111250: dsll32 $v0, $v0, 0
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x00111254: dsrl32 $v0, $v0, 0
    s0 = s0 + v0;  // 64-bit                                    // 0x00111258: daddu $s0, $s0, $v0
label_0x11125c:
    v0 = s0;                                                    // 0x0011125c: move $v0, $s0
label_0x111260:
    s0 = *(int64_t*)(sp);                                       // 0x00111260: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00111264: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00111268: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0011126c: ld $ra, 0x18($sp)
    return;                                                     // 0x00111270: jr $ra
    sp = sp + 0x20;                                             // 0x00111274: addiu $sp, $sp, 0x20
}