void func_00588440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a0 & 0xff;                                             // 0x00588440: andi $a3, $a0, 0xff
    sp = sp + -0x20;                                            // 0x00588444: addiu $sp, $sp, -0x20
    v1 = a3 << 4;                                               // 0x00588448: sll $v1, $a3, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058844c: sd $ra, 0x10($sp)
    v0 = 0x39 << 16;                                            // 0x00588450: lui $v0, 0x39
    v1 = v1 - a3;                                               // 0x00588454: subu $v1, $v1, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x00588458: sq $s0, 0($sp)
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x0058845c: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x00588460: sll $v1, $v1, 2
    s0 = v0 + v1;                                               // 0x00588464: addu $s0, $v0, $v1
    v0 = *(int8_t*)(s0);                                        // 0x00588468: lb $v0, 0($s0)
    if (v0 != 0) goto label_0x58847c;                           // 0x0058846c: bnez $v0, 0x58847c
    at = 0x49 << 16;                                            // 0x00588470: lui $at, 0x49
    goto label_0x5884c0;                                        // 0x00588474: b 0x5884c0
    v0 = 0;                                                     // 0x00588478: move $v0, $zero
label_0x58847c:
    v0 = g_00491366;  // Global at 0x00491366                   // 0x0058847c: lbu $v0, 0x1366($at)
    v0 = v0 & 1;                                                // 0x00588480: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x58849c;                           // 0x00588484: beqz $v0, 0x58849c
    /* nop */                                                   // 0x00588488: nop 
    func_005884d0();  // 5884d0                                 // 0x0058848c: jal 0x5884d0
    /* nop */                                                   // 0x00588490: nop 
    goto label_0x5884c0;                                        // 0x00588494: b 0x5884c0
    v0 = 2;                                                     // 0x00588498: addiu $v0, $zero, 2
label_0x58849c:
    v0 = *(int16_t*)((s0) + 0x24);                              // 0x0058849c: lh $v0, 0x24($s0)
    v0 = v0 + -1;                                               // 0x005884a0: addiu $v0, $v0, -1
    func_005884d0();  // 5884d0                                 // 0x005884a4: jal 0x5884d0
    *(uint16_t*)((s0) + 0x24) = v0;                             // 0x005884a8: sh $v0, 0x24($s0)
    v0 = *(int16_t*)((s0) + 0x24);                              // 0x005884ac: lh $v0, 0x24($s0)
    if (v0 > 0) goto label_0x5884c0;                            // 0x005884b0: bgtz $v0, 0x5884c0
    v0 = 2;                                                     // 0x005884b4: addiu $v0, $zero, 2
    goto label_0x5884c0;                                        // 0x005884b8: b 0x5884c0
    v0 = 1;                                                     // 0x005884bc: addiu $v0, $zero, 1
label_0x5884c0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005884c0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005884c4: lq $s0, 0($sp)
    return;                                                     // 0x005884c8: jr $ra
    sp = sp + 0x20;                                             // 0x005884cc: addiu $sp, $sp, 0x20
}