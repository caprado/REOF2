void func_006730d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006730d0: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x006730d4: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x006730d8: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x006730dc: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x006730e0: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x006730e4: addiu $v0, $v0, 0x1218
    a1 = *(uint8_t*)(a0);                                       // 0x006730e8: lbu $a1, 0($a0)
    v1 = v1 << 2;                                               // 0x006730ec: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x006730f0: addu $v1, $v0, $v1
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006730f4: lw $a0, 4($a0)
    v0 = *(int32_t*)(v1);                                       // 0x006730f8: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x006730fc: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x673148;                           // 0x00673100: beqz $a0, 0x673148
    *(uint32_t*)(v1) = v0;                                      // 0x00673104: sw $v0, 0($v1)
    at = 0x49 << 16;                                            // 0x00673108: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0067310c: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00673110: lbu $a0, 0x12bd($at)
    v0 = 0x0047c8e0;  // v0 + -0x3720                           // 0x00673114: addiu $v0, $v0, -0x3720
    a1 = a1 & 0xff;                                             // 0x00673118: andi $a1, $a1, 0xff
    v1 = a0 << 4;                                               // 0x0067311c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00673120: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00673124: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00673128: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0067312c: lbu $v0, 0($v0)
    if (a1 == v0) goto label_0x67318c;                          // 0x00673130: beq $a1, $v0, 0x67318c
    v0 = 0;                                                     // 0x00673134: move $v0, $zero
    func_0066be60();  // 66be60                                 // 0x00673138: jal 0x66be60
    /* nop */                                                   // 0x0067313c: nop 
    goto label_0x67318c;                                        // 0x00673140: b 0x67318c
    v0 = 2;                                                     // 0x00673144: addiu $v0, $zero, 2
label_0x673148:
    at = 0x49 << 16;                                            // 0x00673148: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x0067314c: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00673150: lbu $a0, 0x12bd($at)
    v0 = 0x0047c8e0;  // v0 + -0x3720                           // 0x00673154: addiu $v0, $v0, -0x3720
    a1 = a1 & 0xff;                                             // 0x00673158: andi $a1, $a1, 0xff
    v1 = a0 << 4;                                               // 0x0067315c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00673160: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00673164: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00673168: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0067316c: lbu $v0, 0($v0)
    if (a1 != v0) goto label_0x673188;                          // 0x00673170: bne $a1, $v0, 0x673188
    /* nop */                                                   // 0x00673174: nop 
    func_0066be60();  // 66be60                                 // 0x00673178: jal 0x66be60
    /* nop */                                                   // 0x0067317c: nop 
    goto label_0x67318c;                                        // 0x00673180: b 0x67318c
    v0 = 2;                                                     // 0x00673184: addiu $v0, $zero, 2
label_0x673188:
    v0 = 0;                                                     // 0x00673188: move $v0, $zero
label_0x67318c:
    ra = *(int64_t*)(sp);                                       // 0x0067318c: ld $ra, 0($sp)
    return;                                                     // 0x00673190: jr $ra
    sp = sp + 0x10;                                             // 0x00673194: addiu $sp, $sp, 0x10
}