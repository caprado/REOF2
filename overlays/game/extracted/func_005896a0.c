void func_005896a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0 & 0xff;                                             // 0x005896a0: andi $a1, $a0, 0xff
    sp = sp + -0x20;                                            // 0x005896a4: addiu $sp, $sp, -0x20
    v1 = a1 << 4;                                               // 0x005896a8: sll $v1, $a1, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005896ac: sd $ra, 0x10($sp)
    v0 = 0x39 << 16;                                            // 0x005896b0: lui $v0, 0x39
    v1 = v1 - a1;                                               // 0x005896b4: subu $v1, $v1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005896b8: sq $s0, 0($sp)
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x005896bc: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x005896c0: sll $v1, $v1, 2
    s0 = v0 + v1;                                               // 0x005896c4: addu $s0, $v0, $v1
    v0 = *(int8_t*)(s0);                                        // 0x005896c8: lb $v0, 0($s0)
    if (v0 != 0) goto label_0x5896dc;                           // 0x005896cc: bnez $v0, 0x5896dc
    v0 = -1;                                                    // 0x005896d0: addiu $v0, $zero, -1
    goto label_0x589740;                                        // 0x005896d4: b 0x589740
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005896d8: ld $ra, 0x10($sp)
label_0x5896dc:
    v1 = *(uint8_t*)((s0) + 0x2b);                              // 0x005896dc: lbu $v1, 0x2b($s0)
    v0 = 0xff;                                                  // 0x005896e0: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x5896f4;                          // 0x005896e4: bne $v1, $v0, 0x5896f4
    a1 = 0x10;                                                  // 0x005896e8: addiu $a1, $zero, 0x10
    goto label_0x58973c;                                        // 0x005896ec: b 0x58973c
    v0 = -1;                                                    // 0x005896f0: addiu $v0, $zero, -1
label_0x5896f4:
    func_00588d30();  // 588d30                                 // 0x005896f4: jal 0x588d30
    /* nop */                                                   // 0x005896f8: nop 
    if (v0 != 0) goto label_0x58970c;                           // 0x005896fc: bnez $v0, 0x58970c
    /* nop */                                                   // 0x00589700: nop 
    goto label_0x58973c;                                        // 0x00589704: b 0x58973c
    v0 = -1;                                                    // 0x00589708: addiu $v0, $zero, -1
label_0x58970c:
    a2 = *(uint8_t*)((s0) + 0x2b);                              // 0x0058970c: lbu $a2, 0x2b($s0)
    v0 = 0x76 << 16;                                            // 0x00589710: lui $v0, 0x76
    v0 = 0x0075d10a;  // v0 + -0x2ef6                           // 0x00589714: addiu $v0, $v0, -0x2ef6
    a0 = *(uint16_t*)((s0) + 6);                                // 0x00589718: lhu $a0, 6($s0)
    v1 = 0x2d1e;                                                // 0x0058971c: addiu $v1, $zero, 0x2d1e
    a1 = a2 << 1;                                               // 0x00589720: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00589724: addu $a1, $a1, $a2
    a1 = a1 << 3;                                               // 0x00589728: sll $a1, $a1, 3
    v0 = v0 + a1;                                               // 0x0058972c: addu $v0, $v0, $a1
    if (a0 != v1) goto label_0x58973c;                          // 0x00589730: bne $a0, $v1, 0x58973c
    v0 = *(int8_t*)(v0);                                        // 0x00589734: lb $v0, 0($v0)
    v0 = 0x12;                                                  // 0x00589738: addiu $v0, $zero, 0x12
label_0x58973c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058973c: ld $ra, 0x10($sp)
label_0x589740:
    s0 = *(vec128_t*)(sp);                                      // 0x00589740: lq $s0, 0($sp)
    return;                                                     // 0x00589744: jr $ra
    sp = sp + 0x20;                                             // 0x00589748: addiu $sp, $sp, 0x20
}