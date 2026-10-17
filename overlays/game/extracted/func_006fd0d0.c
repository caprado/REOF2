void func_006fd0d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fd0d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fd0d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006fd0d8: sq $s0, 0($sp)
    func_0058eb60();  // 58eb60                                 // 0x006fd0dc: jal 0x58eb60
    s0 = a0;                                                    // 0x006fd0e0: move $s0, $a0
    if (v0 == 0) goto label_0x6fd0f8;                           // 0x006fd0e4: beqz $v0, 0x6fd0f8
    v1 = 3;                                                     // 0x006fd0e8: addiu $v1, $zero, 3
    v1 = 3;                                                     // 0x006fd0ec: addiu $v1, $zero, 3
    goto label_0x6fd100;                                        // 0x006fd0f0: b 0x6fd100
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006fd0f4: sb $v1, 4($s0)
label_0x6fd0f8:
    at = 0x49 << 16;                                            // 0x006fd0f8: lui $at, 0x49
    g_00491359 = v1;  // Global at 0x00491359                   // 0x006fd0fc: sb $v1, 0x1359($at)
label_0x6fd100:
    a0 = *(int8_t*)((s0) + 4);                                  // 0x006fd100: lb $a0, 4($s0)
    a2 = 3;                                                     // 0x006fd104: addiu $a2, $zero, 3
    if (a0 == a2) goto label_0x6fd1d8;                          // 0x006fd108: beq $a0, $a2, 0x6fd1d8
    a1 = 2;                                                     // 0x006fd10c: addiu $a1, $zero, 2
    if (a0 == a1) goto label_0x6fd1c0;                          // 0x006fd110: beq $a0, $a1, 0x6fd1c0
    v1 = 1;                                                     // 0x006fd114: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6fd1a4;                          // 0x006fd118: beq $a0, $v1, 0x6fd1a4
    /* nop */                                                   // 0x006fd11c: nop 
    if (a0 == 0) goto label_0x6fd130;                           // 0x006fd120: beqz $a0, 0x6fd130
    v1 = a0 + 1;                                                // 0x006fd124: addiu $v1, $a0, 1
    goto label_0x6fd21c;                                        // 0x006fd128: b 0x6fd21c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fd12c: ld $ra, 0x10($sp)
label_0x6fd130:
    v0 = 0x48 << 16;                                            // 0x006fd130: lui $v0, 0x48
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006fd134: sb $v1, 4($s0)
    at = 0x49 << 16;                                            // 0x006fd138: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fd13c: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fd140: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006fd144: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006fd148: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fd14c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fd150: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fd154: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fd158: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006fd15c: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006fd160: lui $v0, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006fd164: lbu $a2, 0x12bd($at)
    v0 = 0x0047c804;  // v0 + -0x37fc                           // 0x006fd168: addiu $v0, $v0, -0x37fc
    a3 = 2;                                                     // 0x006fd16c: addiu $a3, $zero, 2
    a0 = s0;                                                    // 0x006fd170: move $a0, $s0
    a1 = 1;                                                     // 0x006fd174: addiu $a1, $zero, 1
    v1 = a2 << 4;                                               // 0x006fd178: sll $v1, $a2, 4
    v1 = v1 + a2;                                               // 0x006fd17c: addu $v1, $v1, $a2
    v1 = v1 << 8;                                               // 0x006fd180: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006fd184: addu $v0, $v0, $v1
    func_005792d0();  // 5792d0                                 // 0x006fd188: jal 0x5792d0
    *(uint8_t*)(v0) = a3;                                       // 0x006fd18c: sb $a3, 0($v0)
    a0 = *(int32_t*)((s0) + 0x68);                              // 0x006fd190: lw $a0, 0x68($s0)
    func_00579010();  // 579010                                 // 0x006fd194: jal 0x579010
    a1 = 1;                                                     // 0x006fd198: addiu $a1, $zero, 1
    goto label_0x6fd218;                                        // 0x006fd19c: b 0x6fd218
    /* nop */                                                   // 0x006fd1a0: nop 
label_0x6fd1a4:
    func_00579330();  // 579330                                 // 0x006fd1a4: jal 0x579330
    a0 = s0;                                                    // 0x006fd1a8: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x68);                              // 0x006fd1ac: lw $a0, 0x68($s0)
    func_00579010();  // 579010                                 // 0x006fd1b0: jal 0x579010
    a1 = 1;                                                     // 0x006fd1b4: addiu $a1, $zero, 1
    goto label_0x6fd218;                                        // 0x006fd1b8: b 0x6fd218
    /* nop */                                                   // 0x006fd1bc: nop 
label_0x6fd1c0:
    v0 = a0 + 1;                                                // 0x006fd1c0: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x006fd1c4: sb $v0, 4($s0)
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006fd1c8: lw $a0, 0x64($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006fd1cc: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x006fd1d0: jal 0x543620
    a1 = 1;                                                     // 0x006fd1d4: addiu $a1, $zero, 1
label_0x6fd1d8:
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x006fd1d8: lw $a0, 0x60($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006fd1dc: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x006fd1e0: jal 0x543620
    a1 = 0;                                                     // 0x006fd1e4: move $a1, $zero
    at = 0x49 << 16;                                            // 0x006fd1e8: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006fd1ec: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fd1f0: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fd1f4: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006fd1f8: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006fd1fc: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fd200: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fd204: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fd208: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fd20c: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006fd210: jal 0x58e1a0
    a0 = s0;                                                    // 0x006fd214: move $a0, $s0
label_0x6fd218:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fd218: ld $ra, 0x10($sp)
label_0x6fd21c:
    s0 = *(vec128_t*)(sp);                                      // 0x006fd21c: lq $s0, 0($sp)
    return;                                                     // 0x006fd220: jr $ra
    sp = sp + 0x20;                                             // 0x006fd224: addiu $sp, $sp, 0x20
}