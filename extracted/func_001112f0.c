void func_001112f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001112f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001112f4: sd $s1, 8($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x001112f8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001112fc: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00111300: sd $ra, 0x18($sp)
    func_00111560();  // 111560                                 // 0x00111304: jal 0x111560
    /* nop */                                                   // 0x00111308: nop 
    s1 = v0;                                                    // 0x0011130c: move $s1, $v0
    a1 = 0;                                                     // 0x00111310: move $a1, $zero
    a0 = s1;                                                    // 0x00111314: move $a0, $s1
    func_00111f40();  // 111f40                                 // 0x00111318: jal 0x111f40
    /* nop */                                                   // 0x0011131c: nop 
    a0 = s1;                                                    // 0x00111320: move $a0, $s1
    a1 = 0 | 0xf7c0;                                            // 0x00111324: ori $a1, $zero, 0xf7c0
    a1 = (int64_t)a1 << 0x2e;                                   // 0x00111328: dsll32 $a1, $a1, 0xe
    if (v0 < 0) goto label_0x111400;                            // 0x0011132c: bltz $v0, 0x111400
    v0 = 0;                                                     // 0x00111330: move $v0, $zero
    func_00111a58();  // 111a58                                 // 0x00111334: jal 0x111a58
    /* nop */                                                   // 0x00111338: nop 
    a0 = v0;                                                    // 0x0011133c: move $a0, $v0
    func_00112170();  // 112170                                 // 0x00111340: jal 0x112170
    /* nop */                                                   // 0x00111344: nop 
    s0 = (int64_t)v0 << 0x20;                                   // 0x00111348: dsll32 $s0, $v0, 0
    v0 = s0 & 1;                                                // 0x0011134c: andi $v0, $s0, 1
    a0 = (unsigned)s0 >> 1;  // 64-bit                          // 0x00111350: dsrl $a0, $s0, 1
    if (s0 < 0) goto label_0x111370;                            // 0x00111354: bltz $s0, 0x111370
    a0 = v0 | a0;                                               // 0x00111358: or $a0, $v0, $a0
    func_00110fd0();  // 110fd0                                 // 0x0011135c: jal 0x110fd0
    a0 = s0;                                                    // 0x00111360: move $a0, $s0
    goto label_0x111388;                                        // 0x00111364: b 0x111388
    /* nop */                                                   // 0x00111368: nop 
    /* nop */                                                   // 0x0011136c: nop 
label_0x111370:
    func_00110fd0();  // 110fd0                                 // 0x00111370: jal 0x110fd0
    /* nop */                                                   // 0x00111374: nop 
    a0 = v0;                                                    // 0x00111378: move $a0, $v0
    a1 = a0;                                                    // 0x0011137c: move $a1, $a0
    func_00111998();  // 111998                                 // 0x00111380: jal 0x111998
    /* nop */                                                   // 0x00111384: nop 
label_0x111388:
    a0 = s1;                                                    // 0x00111388: move $a0, $s1
    a1 = v0;                                                    // 0x0011138c: move $a1, $v0
    func_001119f0();  // 1119f0                                 // 0x00111390: jal 0x1119f0
    /* nop */                                                   // 0x00111394: nop 
    s2 = 0;                                                     // 0x00111398: move $s2, $zero
    s1 = v0;                                                    // 0x0011139c: move $s1, $v0
    a1 = s2;                                                    // 0x001113a0: move $a1, $s2
    a0 = s1;                                                    // 0x001113a4: move $a0, $s1
    func_00111f40();  // 111f40                                 // 0x001113a8: jal 0x111f40
    /* nop */                                                   // 0x001113ac: nop 
    a0 = s1;                                                    // 0x001113b0: move $a0, $s1
    a1 = s1;                                                    // 0x001113b4: move $a1, $s1
    if (v0 >= 0) goto label_0x1113e8;                           // 0x001113b8: bgez $v0, 0x1113e8
    /* nop */                                                   // 0x001113bc: nop 
    a0 = s2;                                                    // 0x001113c0: move $a0, $s2
    func_001119f0();  // 1119f0                                 // 0x001113c4: jal 0x1119f0
    /* nop */                                                   // 0x001113c8: nop 
    a0 = v0;                                                    // 0x001113cc: move $a0, $v0
    func_00112170();  // 112170                                 // 0x001113d0: jal 0x112170
    /* nop */                                                   // 0x001113d4: nop 
    v0 = (int64_t)v0 << 0x20;                                   // 0x001113d8: dsll32 $v0, $v0, 0
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x001113dc: dsrl32 $v0, $v0, 0
    goto label_0x1113fc;                                        // 0x001113e0: b 0x1113fc
    s0 = s0 - v0;  // 64-bit                                    // 0x001113e4: dsubu $s0, $s0, $v0
label_0x1113e8:
    func_00112170();  // 112170                                 // 0x001113e8: jal 0x112170
    /* nop */                                                   // 0x001113ec: nop 
    v0 = (int64_t)v0 << 0x20;                                   // 0x001113f0: dsll32 $v0, $v0, 0
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x001113f4: dsrl32 $v0, $v0, 0
    s0 = s0 + v0;  // 64-bit                                    // 0x001113f8: daddu $s0, $s0, $v0
label_0x1113fc:
    v0 = s0;                                                    // 0x001113fc: move $v0, $s0
label_0x111400:
    s0 = *(int64_t*)(sp);                                       // 0x00111400: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00111404: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00111408: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0011140c: ld $ra, 0x18($sp)
    return;                                                     // 0x00111410: jr $ra
    sp = sp + 0x20;                                             // 0x00111414: addiu $sp, $sp, 0x20
}