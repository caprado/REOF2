void func_00701310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00701310: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x00701314: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00701318: sd $ra, 0x40($sp)
    func_006def58();  // 6def58                                 // 0x0070131c: jal 0x6def58
    a0 = 8;                                                     // 0x00701320: addiu $a0, $zero, 8
    s0 = v0;                                                    // 0x00701324: move $s0, $v0
    if (s0 != 0) goto label_0x701354;                           // 0x00701328: bnez $s0, 0x701354
    v0 = 0x37;                                                  // 0x0070132c: addiu $v0, $zero, 0x37
    a0 = 0xd;                                                   // 0x00701330: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00701334: sw $v0, 0x2c($sp)
    a1 = 0xdd;                                                  // 0x00701338: addiu $a1, $zero, 0xdd
    a2 = 0x21;                                                  // 0x0070133c: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x00701340: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x00701344: jal 0x6d3230
    t0 = 0;                                                     // 0x00701348: move $t0, $zero
    goto label_0x701380;                                        // 0x0070134c: b 0x701380
    v0 = 0;                                                     // 0x00701350: move $v0, $zero
label_0x701354:
    func_006bf4d8();  // 6bf4d8                                 // 0x00701354: jal 0x6bf4d8
    a0 = 0x17;                                                  // 0x00701358: addiu $a0, $zero, 0x17
    if (v0 != 0) goto label_0x70136c;                           // 0x0070135c: bnez $v0, 0x70136c
    *(uint32_t*)(s0) = v0;                                      // 0x00701360: sw $v0, 0($s0)
    goto label_0x701380;                                        // 0x00701364: b 0x701380
    v0 = 0;                                                     // 0x00701368: move $v0, $zero
label_0x70136c:
    func_006bf4d8();  // 6bf4d8                                 // 0x0070136c: jal 0x6bf4d8
    a0 = 0x17;                                                  // 0x00701370: addiu $a0, $zero, 0x17
    *(uint32_t*)((s0) + 4) = v0;                                // 0x00701374: sw $v0, 4($s0)
    if (v0 == 0) s0 = 0;                                        // 0x00701378: movz $s0, $zero, $v0
    v0 = s0;                                                    // 0x0070137c: move $v0, $s0
label_0x701380:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00701380: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x00701384: ld $s0, 0x30($sp)
    return;                                                     // 0x00701388: jr $ra
    sp = sp + 0x50;                                             // 0x0070138c: addiu $sp, $sp, 0x50
}