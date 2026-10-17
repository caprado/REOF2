void func_006c11a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c11a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c11a4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c11a8: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006c11ac: move $s1, $a1
    s0 = a0;                                                    // 0x006c11b0: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c11b4: sd $ra, 0x20($sp)
    func_006c1660();  // 6c1660                                 // 0x006c11b8: jal 0x6c1660
    a1 = 2;                                                     // 0x006c11bc: addiu $a1, $zero, 2
    if (v0 != 0) goto label_0x6c1254;                           // 0x006c11c0: bnez $v0, 0x6c1254
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c11c4: ld $ra, 0x20($sp)
    v0 = *(uint8_t*)((s0) + 0x16);                              // 0x006c11c8: lbu $v0, 0x16($s0)
    v1 = *(int64_t*)(s0);                                       // 0x006c11cc: ld $v1, 0($s0)
    v0 = (unsigned)v0 >> 2;                                     // 0x006c11d0: srl $v0, $v0, 2
    a3 = (int64_t)v1 << 0x20;                                   // 0x006c11d4: dsll32 $a3, $v1, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x006c11d8: dsra32 $a3, $a3, 0
    if (a3 != 0) goto label_0x6c11ec;                           // 0x006c11dc: bnez $a3, 0x6c11ec
    a1 = v0 & 1;                                                // 0x006c11e0: andi $a1, $v0, 1
    goto label_0x6c124c;                                        // 0x006c11e4: b 0x6c124c
    *(uint64_t*)(s1) = 0;                                       // 0x006c11e8: sd $zero, 0($s1)
label_0x6c11ec:
    v0 = ((unsigned)a3 < (unsigned)9) ? 1 : 0;                  // 0x006c11ec: sltiu $v0, $a3, 9
    if (v0 == 0) goto label_0x6c1250;                           // 0x006c11f0: beqz $v0, 0x6c1250
    v0 = 9;                                                     // 0x006c11f4: addiu $v0, $zero, 9
    if (a1 == 0) goto label_0x6c1208;                           // 0x006c11f8: beqz $a1, 0x6c1208
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006c11fc: lw $a2, 8($s0)
    goto label_0x6c1210;                                        // 0x006c1200: b 0x6c1210
    a0 = *(uint8_t*)((s0) + 0x17);                              // 0x006c1204: lbu $a0, 0x17($s0)
label_0x6c1208:
    a0 = *(uint8_t*)(a2);                                       // 0x006c1208: lbu $a0, 0($a2)
    a2 = a2 + 1;                                                // 0x006c120c: addiu $a2, $a2, 1
label_0x6c1210:
    v0 = a0 & 0x80;                                             // 0x006c1210: andi $v0, $a0, 0x80
    v1 = -0x100;                                                // 0x006c1214: addiu $v1, $zero, -0x100
    if (v0 == 0) v1 = 0;                                        // 0x006c1218: movz $v1, $zero, $v0
    goto label_0x6c1238;                                        // 0x006c121c: b 0x6c1238
    a1 = 1;                                                     // 0x006c1220: addiu $a1, $zero, 1
    /* nop */                                                   // 0x006c1224: nop 
label_0x6c1228:
    a0 = *(uint8_t*)(a2);                                       // 0x006c1228: lbu $a0, 0($a2)
    v1 = v1 << 8;  // 64-bit                                    // 0x006c122c: dsll $v1, $v1, 8
    a1 = a1 + 1;                                                // 0x006c1230: addiu $a1, $a1, 1
    a2 = a2 + 1;                                                // 0x006c1234: addiu $a2, $a2, 1
label_0x6c1238:
    v1 = a0 | v1;                                               // 0x006c1238: or $v1, $a0, $v1
    v0 = ((unsigned)a1 < (unsigned)a3) ? 1 : 0;                 // 0x006c123c: sltu $v0, $a1, $a3
    if (v0 != 0) goto label_0x6c1228;                           // 0x006c1240: bnez $v0, 0x6c1228
    /* nop */                                                   // 0x006c1244: nop 
    *(uint64_t*)(s1) = v1;                                      // 0x006c1248: sd $v1, 0($s1)
label_0x6c124c:
    v0 = 0;                                                     // 0x006c124c: move $v0, $zero
label_0x6c1250:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c1250: ld $ra, 0x20($sp)
label_0x6c1254:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c1254: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c1258: ld $s0, 0($sp)
    return;                                                     // 0x006c125c: jr $ra
    sp = sp + 0x30;                                             // 0x006c1260: addiu $sp, $sp, 0x30
}