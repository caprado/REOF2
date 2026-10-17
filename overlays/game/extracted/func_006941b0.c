void func_006941b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006941b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006941b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006941b8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006941bc: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x694220;                           // 0x006941c0: bnez $v0, 0x694220
    s0 = a0;                                                    // 0x006941c4: move $s0, $a0
    at = 0x49 << 16;                                            // 0x006941c8: lui $at, 0x49
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x006941cc: lbu $v0, 3($s0)
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006941d0: lbu $a1, 0x12bd($at)
    if (v0 != a1) goto label_0x6941f8;                          // 0x006941d4: bne $v0, $a1, 0x6941f8
    v1 = a1 << 4;                                               // 0x006941d8: sll $v1, $a1, 4
    at = 0x76 << 16;                                            // 0x006941dc: lui $at, 0x76
    func_00694270();  // 694270                                 // 0x006941e0: jal 0x694270
    a1 = g_0075fb74;  // Global at 0x0075fb74                   // 0x006941e4: lw $a1, -0x48c($at)
    if (v0 == 0) goto label_0x694258;                           // 0x006941e8: beqz $v0, 0x694258
    /* nop */                                                   // 0x006941ec: nop 
    goto label_0x69425c;                                        // 0x006941f0: b 0x69425c
    v0 = 1;                                                     // 0x006941f4: addiu $v0, $zero, 1
label_0x6941f8:
    v0 = 0x48 << 16;                                            // 0x006941f8: lui $v0, 0x48
    v1 = v1 + a1;                                               // 0x006941fc: addu $v1, $v1, $a1
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00694200: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x00694204: sll $v1, $v1, 8
    func_00694270();  // 694270                                 // 0x00694208: jal 0x694270
    a1 = v0 + v1;                                               // 0x0069420c: addu $a1, $v0, $v1
    if (v0 == 0) goto label_0x694258;                           // 0x00694210: beqz $v0, 0x694258
    /* nop */                                                   // 0x00694214: nop 
    goto label_0x69425c;                                        // 0x00694218: b 0x69425c
    v0 = 1;                                                     // 0x0069421c: addiu $v0, $zero, 1
label_0x694220:
    at = 0x76 << 16;                                            // 0x00694220: lui $at, 0x76
    func_00694270();  // 694270                                 // 0x00694224: jal 0x694270
    a1 = g_0075fb78;  // Global at 0x0075fb78                   // 0x00694228: lw $a1, -0x488($at)
    if (v0 == 0) goto label_0x69423c;                           // 0x0069422c: beqz $v0, 0x69423c
    at = 0x76 << 16;                                            // 0x00694230: lui $at, 0x76
    goto label_0x69425c;                                        // 0x00694234: b 0x69425c
    v0 = 1;                                                     // 0x00694238: addiu $v0, $zero, 1
label_0x69423c:
    a1 = g_0075fb74;  // Global at 0x0075fb74                   // 0x0069423c: lw $a1, -0x48c($at)
    func_00694270();  // 694270                                 // 0x00694240: jal 0x694270
    a0 = s0;                                                    // 0x00694244: move $a0, $s0
    if (v0 == 0) goto label_0x694258;                           // 0x00694248: beqz $v0, 0x694258
    /* nop */                                                   // 0x0069424c: nop 
    goto label_0x69425c;                                        // 0x00694250: b 0x69425c
    v0 = 1;                                                     // 0x00694254: addiu $v0, $zero, 1
label_0x694258:
    v0 = 0;                                                     // 0x00694258: move $v0, $zero
label_0x69425c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069425c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00694260: lq $s0, 0($sp)
    return;                                                     // 0x00694264: jr $ra
    sp = sp + 0x20;                                             // 0x00694268: addiu $sp, $sp, 0x20
}