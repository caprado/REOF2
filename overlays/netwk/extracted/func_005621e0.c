void func_005621e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005621e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005621e4: sd $ra, 0($sp)
    func_00563140();  // 563140                                 // 0x005621e8: jal 0x563140
    /* nop */                                                   // 0x005621ec: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005621f0: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005621f4: lui $at, 6
    at = v1 + at;                                               // 0x005621f8: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + 0xdc7);                             // 0x005621fc: lbu $v0, 0xdc7($at)
    if (v0 == 0) goto label_0x562240;                           // 0x00562200: beqz $v0, 0x562240
    at = 4 << 16;                                               // 0x00562204: lui $at, 4
    v1 = g_0024aef8;  // Global at 0x0024aef8 (gp-0x61f8)       // 0x00562208: lbu $v1, -0x61f8($gp)
    v0 = 1;                                                     // 0x0056220c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x562228;                          // 0x00562210: beq $v1, $v0, 0x562228
    v0 = 2;                                                     // 0x00562214: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x562228;                          // 0x00562218: beq $v1, $v0, 0x562228
    /* nop */                                                   // 0x0056221c: nop 
    goto label_0x562254;                                        // 0x00562220: b 0x562254
    /* nop */                                                   // 0x00562224: nop 
label_0x562228:
    func_0056d770();  // 56d770                                 // 0x00562228: jal 0x56d770
    /* nop */                                                   // 0x0056222c: nop 
    func_0056d880();  // 56d880                                 // 0x00562230: jal 0x56d880
    /* nop */                                                   // 0x00562234: nop 
    goto label_0x562254;                                        // 0x00562238: b 0x562254
    /* nop */                                                   // 0x0056223c: nop 
label_0x562240:
    at = 0x0004f97c;  // at | 0xf97c                            // 0x00562240: ori $at, $at, 0xf97c
    func_0056f000();  // 56f000                                 // 0x00562244: jal 0x56f000
    a0 = v1 + at;                                               // 0x00562248: addu $a0, $v1, $at
    v0 = 1;                                                     // 0x0056224c: addiu $v0, $zero, 1
    g_0024b328 = v0;  // Global at 0x0024b328 (gp-0x5dc8)       // 0x00562250: sb $v0, -0x5dc8($gp)
label_0x562254:
    func_0056d880();  // 56d880                                 // 0x00562254: jal 0x56d880
    /* nop */                                                   // 0x00562258: nop 
    ra = *(int64_t*)(sp);                                       // 0x0056225c: ld $ra, 0($sp)
    return;                                                     // 0x00562260: jr $ra
    sp = sp + 0x10;                                             // 0x00562264: addiu $sp, $sp, 0x10
}