void func_005ae150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005ae150: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ae154: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ae158: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ae15c: sq $s0, 0($sp)
    s0 = 0;                                                     // 0x005ae160: move $s0, $zero
    a1 = s0 & 0xff;                                             // 0x005ae164: andi $a1, $s0, 0xff
label_0x5ae168:
    v1 = 0x48 << 16;                                            // 0x005ae168: lui $v1, 0x48
    a0 = a1 << 4;                                               // 0x005ae16c: sll $a0, $a1, 4
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x005ae170: addiu $v1, $v1, -0x42d0
    a0 = a0 + a1;                                               // 0x005ae174: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x005ae178: sll $a0, $a0, 8
    s1 = v1 + a0;                                               // 0x005ae17c: addu $s1, $v1, $a0
    v1 = *(int8_t*)(s1);                                        // 0x005ae180: lb $v1, 0($s1)
    if (v1 == 0) goto label_0x5ae1a0;                           // 0x005ae184: beqz $v1, 0x5ae1a0
    v1 = s0 + 1;                                                // 0x005ae188: addiu $v1, $s0, 1
    func_005ae0c0();  // 5ae0c0                                 // 0x005ae18c: jal 0x5ae0c0
    a0 = s1;                                                    // 0x005ae190: move $a0, $s1
    func_005aded0();  // 5aded0                                 // 0x005ae194: jal 0x5aded0
    a0 = s1;                                                    // 0x005ae198: move $a0, $s1
    v1 = s0 + 1;                                                // 0x005ae19c: addiu $v1, $s0, 1
label_0x5ae1a0:
    s0 = v1 & 0xff;                                             // 0x005ae1a0: andi $s0, $v1, 0xff
    v1 = (s0 < 8) ? 1 : 0;                                      // 0x005ae1a4: slti $v1, $s0, 8
    if (v1 != 0) goto label_0x5ae168;                           // 0x005ae1a8: bnez $v1, 0x5ae168
    a1 = s0 & 0xff;                                             // 0x005ae1ac: andi $a1, $s0, 0xff
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ae1b0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ae1b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ae1b8: lq $s0, 0($sp)
    return;                                                     // 0x005ae1bc: jr $ra
    sp = sp + 0x30;                                             // 0x005ae1c0: addiu $sp, $sp, 0x30
}