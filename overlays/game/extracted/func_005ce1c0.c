void func_005ce1c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005ce1c0: addiu $sp, $sp, -0x10
    v0 = 0x72 << 16;                                            // 0x005ce1c4: lui $v0, 0x72
    *(uint64_t*)(sp) = ra;                                      // 0x005ce1c8: sd $ra, 0($sp)
    at = 0x31 << 16;                                            // 0x005ce1cc: lui $at, 0x31
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x005ce1d0: lhu $v1, 0x37ba($at)
    v0 = 0x0071b000;  // v0 + -0x5000                           // 0x005ce1d4: addiu $v0, $v0, -0x5000
    a2 = a1;                                                    // 0x005ce1d8: move $a2, $a1
    v1 = v1 << 2;                                               // 0x005ce1dc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005ce1e0: addu $v0, $v0, $v1
    func_005ce170();  // 5ce170                                 // 0x005ce1e4: jal 0x5ce170
    a1 = *(int32_t*)(v0);                                       // 0x005ce1e8: lw $a1, 0($v0)
    if (v0 == 0) goto label_0x5ce224;                           // 0x005ce1ec: beqz $v0, 0x5ce224
    a1 = (int64_t)a2 << 0x38;                                   // 0x005ce1f0: dsll32 $a1, $a2, 0x18
    v1 = -1;                                                    // 0x005ce1f4: addiu $v1, $zero, -1
    goto label_0x5ce218;                                        // 0x005ce1f8: b 0x5ce218
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005ce1fc: dsra32 $a1, $a1, 0x18
label_0x5ce200:
    a0 = *(int8_t*)((v0) + 1);                                  // 0x005ce200: lb $a0, 1($v0)
    if (a0 != a1) goto label_0x5ce214;                          // 0x005ce204: bne $a0, $a1, 0x5ce214
    /* nop */                                                   // 0x005ce208: nop 
    goto label_0x5ce228;                                        // 0x005ce20c: b 0x5ce228
    v0 = 1;                                                     // 0x005ce210: addiu $v0, $zero, 1
label_0x5ce214:
    v0 = v0 + 3;                                                // 0x005ce214: addiu $v0, $v0, 3
label_0x5ce218:
    a0 = *(int8_t*)(v0);                                        // 0x005ce218: lb $a0, 0($v0)
    if (a0 != v1) goto label_0x5ce200;                          // 0x005ce21c: bne $a0, $v1, 0x5ce200
    /* nop */                                                   // 0x005ce220: nop 
label_0x5ce224:
    v0 = 0;                                                     // 0x005ce224: move $v0, $zero
label_0x5ce228:
    ra = *(int64_t*)(sp);                                       // 0x005ce228: ld $ra, 0($sp)
    return;                                                     // 0x005ce22c: jr $ra
    sp = sp + 0x10;                                             // 0x005ce230: addiu $sp, $sp, 0x10
}