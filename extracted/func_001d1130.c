void func_001d1130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x001d1130: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x001d1134: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x001d1138: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x001d113c: sq $s6, 0x70($sp)
    s7 = t3;                                                    // 0x001d1140: move $s7, $t3
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x001d1144: sq $s5, 0x60($sp)
    s6 = t2;                                                    // 0x001d1148: move $s6, $t2
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x001d114c: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x001d1150: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x001d1154: sq $s3, 0x40($sp)
    s4 = a1;                                                    // 0x001d1158: move $s4, $a1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x001d115c: sq $s2, 0x30($sp)
    s3 = a2;                                                    // 0x001d1160: move $s3, $a2
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x001d1164: sq $s1, 0x20($sp)
    s2 = a3;                                                    // 0x001d1168: move $s2, $a3
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x001d116c: sq $s0, 0x10($sp)
    s1 = t0;                                                    // 0x001d1170: move $s1, $t0
    v0 = *(int8_t*)(t3);                                        // 0x001d1174: lb $v0, 0($t3)
    s0 = t1;                                                    // 0x001d1178: move $s0, $t1
    *(uint64_t*)(sp) = v0;                                      // 0x001d117c: sd $v0, 0($sp)
    t0 = *(int16_t*)(a3);                                       // 0x001d1180: lh $t0, 0($a3)
    t1 = *(int8_t*)(a0);                                        // 0x001d1184: lb $t1, 0($a0)
    t2 = *(int8_t*)(a1);                                        // 0x001d1188: lb $t2, 0($a1)
    t3 = *(int8_t*)(a2);                                        // 0x001d118c: lb $t3, 0($a2)
    a3 = 0x24 << 16;                                            // 0x001d1190: lui $a3, 0x24
    a0 = 1;                                                     // 0x001d1194: addiu $a0, $zero, 1
    a3 = 0x00243ae0;  // a3 + 0x3ae0                            // 0x001d1198: addiu $a3, $a3, 0x3ae0
    a1 = 0x1b;                                                  // 0x001d119c: addiu $a1, $zero, 0x1b
    func_001d09d0();  // 1d09d0                                 // 0x001d11a0: jal 0x1d09d0
    a2 = a0;                                                    // 0x001d11a4: move $a2, $a0
    v1 = *(int8_t*)(s5);                                        // 0x001d11a8: lb $v1, 0($s5)
    v0 = 0x22 << 16;                                            // 0x001d11ac: lui $v0, 0x22
    v0 = 0x0021f408;  // v0 + -0xbf8                            // 0x001d11b0: addiu $v0, $v0, -0xbf8
    a1 = s4;                                                    // 0x001d11b4: move $a1, $s4
    a2 = s3;                                                    // 0x001d11b8: move $a2, $s3
    a3 = s2;                                                    // 0x001d11bc: move $a3, $s2
    t0 = s1;                                                    // 0x001d11c0: move $t0, $s1
    t1 = s0;                                                    // 0x001d11c4: move $t1, $s0
    t2 = s6;                                                    // 0x001d11c8: move $t2, $s6
    t3 = s7;                                                    // 0x001d11cc: move $t3, $s7
    v1 = v1 << 2;                                               // 0x001d11d0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x001d11d4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x001d11d8: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x001d11dc: jalr $v0
    a0 = s5;                                                    // 0x001d11e0: move $a0, $s5
    ra = *(int64_t*)((sp) + 0x90);                              // 0x001d11e4: ld $ra, 0x90($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x001d11e8: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x001d11ec: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x001d11f0: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x001d11f4: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x001d11f8: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x001d11fc: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x001d1200: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x001d1204: lq $s0, 0x10($sp)
    return;                                                     // 0x001d1208: jr $ra
    sp = sp + 0xa0;                                             // 0x001d120c: addiu $sp, $sp, 0xa0
}