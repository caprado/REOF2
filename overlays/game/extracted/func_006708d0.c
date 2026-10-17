void func_006708d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006708d0: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x006708d4: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x006708d8: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x006708dc: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x006708e0: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x006708e4: addiu $v0, $v0, 0x1218
    a1 = *(int32_t*)(a0);                                       // 0x006708e8: lw $a1, 0($a0)
    v1 = v1 << 2;                                               // 0x006708ec: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x006708f0: addu $v1, $v0, $v1
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006708f4: lw $a0, 4($a0)
    v0 = *(int32_t*)(v1);                                       // 0x006708f8: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x006708fc: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x670948;                           // 0x00670900: beqz $a0, 0x670948
    *(uint32_t*)(v1) = v0;                                      // 0x00670904: sw $v0, 0($v1)
    v0 = (unsigned)a1 >> 5;                                     // 0x00670908: srl $v0, $a1, 5
    a0 = a1 & 0x1f;                                             // 0x0067090c: andi $a0, $a1, 0x1f
    v1 = v0 << 2;                                               // 0x00670910: sll $v1, $v0, 2
    v0 = 1;                                                     // 0x00670914: addiu $v0, $zero, 1
    a0 = v0 << a0;                                              // 0x00670918: sllv $a0, $v0, $a0
    v0 = 0x49 << 16;                                            // 0x0067091c: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x00670920: addiu $v0, $v0, -0x190
    v0 = v0 + v1;                                               // 0x00670924: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00670928: lw $v0, 0($v0)
    v0 = a0 & v0;                                               // 0x0067092c: and $v0, $a0, $v0
    if (v0 != 0) goto label_0x67098c;                           // 0x00670930: bnez $v0, 0x67098c
    v0 = 0;                                                     // 0x00670934: move $v0, $zero
    func_0066be60();  // 66be60                                 // 0x00670938: jal 0x66be60
    /* nop */                                                   // 0x0067093c: nop 
    goto label_0x67098c;                                        // 0x00670940: b 0x67098c
    v0 = 2;                                                     // 0x00670944: addiu $v0, $zero, 2
label_0x670948:
    v0 = (unsigned)a1 >> 5;                                     // 0x00670948: srl $v0, $a1, 5
    a0 = a1 & 0x1f;                                             // 0x0067094c: andi $a0, $a1, 0x1f
    v1 = v0 << 2;                                               // 0x00670950: sll $v1, $v0, 2
    v0 = 1;                                                     // 0x00670954: addiu $v0, $zero, 1
    a0 = v0 << a0;                                              // 0x00670958: sllv $a0, $v0, $a0
    v0 = 0x49 << 16;                                            // 0x0067095c: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x00670960: addiu $v0, $v0, -0x190
    v0 = v0 + v1;                                               // 0x00670964: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00670968: lw $v0, 0($v0)
    v0 = a0 & v0;                                               // 0x0067096c: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x670988;                           // 0x00670970: beqz $v0, 0x670988
    /* nop */                                                   // 0x00670974: nop 
    func_0066be60();  // 66be60                                 // 0x00670978: jal 0x66be60
    /* nop */                                                   // 0x0067097c: nop 
    goto label_0x67098c;                                        // 0x00670980: b 0x67098c
    v0 = 2;                                                     // 0x00670984: addiu $v0, $zero, 2
label_0x670988:
    v0 = 0;                                                     // 0x00670988: move $v0, $zero
label_0x67098c:
    ra = *(int64_t*)(sp);                                       // 0x0067098c: ld $ra, 0($sp)
    return;                                                     // 0x00670990: jr $ra
    sp = sp + 0x10;                                             // 0x00670994: addiu $sp, $sp, 0x10
}