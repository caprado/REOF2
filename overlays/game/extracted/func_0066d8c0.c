void func_0066d8c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0066d8c0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0066d8c4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066d8c8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066d8cc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0066d8d0: move $s1, $a0
    s0 = *(int32_t*)(a0);                                       // 0x0066d8d4: lw $s0, 0($a0)
    func_001ae5c0();  // 1ae5c0                                 // 0x0066d8d8: jal 0x1ae5c0
    a0 = 0;                                                     // 0x0066d8dc: move $a0, $zero
    at = 0x49 << 16;                                            // 0x0066d8e0: lui $at, 0x49
    a2 = v0 & 0xffff;                                           // 0x0066d8e4: andi $a2, $v0, 0xffff
    v1 = g_00491291;  // Global at 0x00491291                   // 0x0066d8e8: lbu $v1, 0x1291($at)
    v0 = 0xff00 << 16;                                          // 0x0066d8ec: lui $v0, 0xff00
    v0 = s0 & v0;                                               // 0x0066d8f0: and $v0, $s0, $v0
    a3 = *(int32_t*)((s1) + 4);                                 // 0x0066d8f4: lw $a3, 4($s1)
    a1 = (unsigned)v0 >> 0x18;                                  // 0x0066d8f8: srl $a1, $v0, 0x18
    a0 = s0 & 0xff;                                             // 0x0066d8fc: andi $a0, $s0, 0xff
    v0 = 0x49 << 16;                                            // 0x0066d900: lui $v0, 0x49
    a1 = a1 & a2;                                               // 0x0066d904: and $a1, $a1, $a2
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x0066d908: addiu $v0, $v0, 0x1218
    a0 = a0 + a1;                                               // 0x0066d90c: addu $a0, $a0, $a1
    v1 = v1 << 2;                                               // 0x0066d910: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x0066d914: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x0066d918: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x0066d91c: addiu $v0, $v0, 1
    if (a3 == 0) goto label_0x66d964;                           // 0x0066d920: beqz $a3, 0x66d964
    *(uint32_t*)(v1) = v0;                                      // 0x0066d924: sw $v0, 0($v1)
    a1 = (unsigned)a0 >> 3;                                     // 0x0066d928: srl $a1, $a0, 3
    v1 = a0 & 7;                                                // 0x0066d92c: andi $v1, $a0, 7
    a0 = 0x49 << 16;                                            // 0x0066d930: lui $a0, 0x49
    v0 = 1;                                                     // 0x0066d934: addiu $v0, $zero, 1
    a0 = 0x00490070;  // a0 + 0x70                              // 0x0066d938: addiu $a0, $a0, 0x70
    v0 = v0 << v1;                                              // 0x0066d93c: sllv $v0, $v0, $v1
    a0 = a0 + a1;                                               // 0x0066d940: addu $a0, $a0, $a1
    v1 = *(uint8_t*)(a0);                                       // 0x0066d944: lbu $v1, 0($a0)
    v0 = v1 & v0;                                               // 0x0066d948: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x66d9a4;                           // 0x0066d94c: bnez $v0, 0x66d9a4
    v0 = 0;                                                     // 0x0066d950: move $v0, $zero
    func_0066be60();  // 66be60                                 // 0x0066d954: jal 0x66be60
    /* nop */                                                   // 0x0066d958: nop 
    goto label_0x66d9a4;                                        // 0x0066d95c: b 0x66d9a4
    v0 = 2;                                                     // 0x0066d960: addiu $v0, $zero, 2
label_0x66d964:
    a1 = (unsigned)a0 >> 3;                                     // 0x0066d964: srl $a1, $a0, 3
    v1 = a0 & 7;                                                // 0x0066d968: andi $v1, $a0, 7
    a0 = 0x49 << 16;                                            // 0x0066d96c: lui $a0, 0x49
    v0 = 1;                                                     // 0x0066d970: addiu $v0, $zero, 1
    a0 = 0x00490070;  // a0 + 0x70                              // 0x0066d974: addiu $a0, $a0, 0x70
    v0 = v0 << v1;                                              // 0x0066d978: sllv $v0, $v0, $v1
    a0 = a0 + a1;                                               // 0x0066d97c: addu $a0, $a0, $a1
    v1 = *(uint8_t*)(a0);                                       // 0x0066d980: lbu $v1, 0($a0)
    v0 = v1 & v0;                                               // 0x0066d984: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x66d9a0;                           // 0x0066d988: beqz $v0, 0x66d9a0
    /* nop */                                                   // 0x0066d98c: nop 
    func_0066be60();  // 66be60                                 // 0x0066d990: jal 0x66be60
    /* nop */                                                   // 0x0066d994: nop 
    goto label_0x66d9a4;                                        // 0x0066d998: b 0x66d9a4
    v0 = 2;                                                     // 0x0066d99c: addiu $v0, $zero, 2
label_0x66d9a0:
    v0 = 0;                                                     // 0x0066d9a0: move $v0, $zero
label_0x66d9a4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0066d9a4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066d9a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066d9ac: lq $s0, 0($sp)
    return;                                                     // 0x0066d9b0: jr $ra
    sp = sp + 0x30;                                             // 0x0066d9b4: addiu $sp, $sp, 0x30
}