void func_005901d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005901d0: addiu $sp, $sp, -0x20
    at = 0x31 << 16;                                            // 0x005901d4: lui $at, 0x31
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005901d8: sd $ra, 0x10($sp)
    v1 = 6;                                                     // 0x005901dc: addiu $v1, $zero, 6
    *(vec128_t*)(sp) = s0;                                      // 0x005901e0: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005901e4: move $s0, $a0
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005901e8: lhu $a0, 0x37ba($at)
    if (a0 != v1) goto label_0x590244;                          // 0x005901ec: bne $a0, $v1, 0x590244
    /* nop */                                                   // 0x005901f0: nop 
    v1 = *(uint8_t*)((a1) + 0xbb4);                             // 0x005901f4: lbu $v1, 0xbb4($a1)
    if (v1 == 0) goto label_0x590244;                           // 0x005901f8: beqz $v1, 0x590244
    /* nop */                                                   // 0x005901fc: nop 
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x00590200: lw $a0, 0x64($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x00590204: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x00590208: jal 0x543620
    a1 = 0;                                                     // 0x0059020c: move $a1, $zero
    v0 = *(int8_t*)((s0) + 8);                                  // 0x00590210: lb $v0, 8($s0)
    if (v0 == 0) goto label_0x590234;                           // 0x00590214: beqz $v0, 0x590234
    a0 = s0;                                                    // 0x00590218: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x68);                              // 0x0059021c: lw $a0, 0x68($s0)
    a1 = 0;                                                     // 0x00590220: move $a1, $zero
    func_0065f600();  // 65f600                                 // 0x00590224: jal 0x65f600
    a2 = 0;                                                     // 0x00590228: move $a2, $zero
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x0059022c: sb $zero, 8($s0)
    a0 = s0;                                                    // 0x00590230: move $a0, $s0
label_0x590234:
    func_0058e1a0();  // 58e1a0                                 // 0x00590234: jal 0x58e1a0
    /* nop */                                                   // 0x00590238: nop 
    goto label_0x5902d8;                                        // 0x0059023c: b 0x5902d8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00590240: ld $ra, 0x10($sp)
label_0x590244:
    v1 = *(uint8_t*)((a1) + 0xbb4);                             // 0x00590244: lbu $v1, 0xbb4($a1)
    if (v1 == 0) goto label_0x590264;                           // 0x00590248: beqz $v1, 0x590264
    /* nop */                                                   // 0x0059024c: nop 
    at = 0x31 << 16;                                            // 0x00590250: lui $at, 0x31
    a0 = *(uint16_t*)((a1) + 0x1e2);                            // 0x00590254: lhu $a0, 0x1e2($a1)
    v1 = g_003137c2;  // Global at 0x003137c2                   // 0x00590258: lhu $v1, 0x37c2($at)
    if (a0 != v1) goto label_0x590298;                          // 0x0059025c: bne $a0, $v1, 0x590298
    /* nop */                                                   // 0x00590260: nop 
label_0x590264:
    at = 0x49 << 16;                                            // 0x00590264: lui $at, 0x49
    v1 = g_00491290;  // Global at 0x00491290                   // 0x00590268: lbu $v1, 0x1290($at)
    if (v1 != 0) goto label_0x590298;                           // 0x0059026c: bnez $v1, 0x590298
    /* nop */                                                   // 0x00590270: nop 
    v1 = *(int32_t*)((a1) + 0xbbc);                             // 0x00590274: lw $v1, 0xbbc($a1)
    v1 = v1 & 0x40;                                             // 0x00590278: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x590298;                           // 0x0059027c: beqz $v1, 0x590298
    /* nop */                                                   // 0x00590280: nop 
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00590284: lbu $a0, 3($s0)
    v1 = 5;                                                     // 0x00590288: addiu $v1, $zero, 5
    *(uint8_t*)((s0) + 4) = a0;                                 // 0x0059028c: sb $a0, 4($s0)
    goto label_0x5902d4;                                        // 0x00590290: b 0x5902d4
    *(uint8_t*)((s0) + 3) = v1;                                 // 0x00590294: sb $v1, 3($s0)
label_0x590298:
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x00590298: lw $a0, 0x64($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x0059029c: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x005902a0: jal 0x543620
    a1 = 0;                                                     // 0x005902a4: move $a1, $zero
    v0 = *(int8_t*)((s0) + 8);                                  // 0x005902a8: lb $v0, 8($s0)
    if (v0 == 0) goto label_0x5902cc;                           // 0x005902ac: beqz $v0, 0x5902cc
    a0 = s0;                                                    // 0x005902b0: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x68);                              // 0x005902b4: lw $a0, 0x68($s0)
    a1 = 0;                                                     // 0x005902b8: move $a1, $zero
    func_0065f600();  // 65f600                                 // 0x005902bc: jal 0x65f600
    a2 = 0;                                                     // 0x005902c0: move $a2, $zero
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x005902c4: sb $zero, 8($s0)
    a0 = s0;                                                    // 0x005902c8: move $a0, $s0
label_0x5902cc:
    func_0058e1a0();  // 58e1a0                                 // 0x005902cc: jal 0x58e1a0
    /* nop */                                                   // 0x005902d0: nop 
label_0x5902d4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005902d4: ld $ra, 0x10($sp)
label_0x5902d8:
    s0 = *(vec128_t*)(sp);                                      // 0x005902d8: lq $s0, 0($sp)
    return;                                                     // 0x005902dc: jr $ra
    sp = sp + 0x20;                                             // 0x005902e0: addiu $sp, $sp, 0x20
}