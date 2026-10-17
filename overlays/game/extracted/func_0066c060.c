void func_0066c060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0066c060: addiu $sp, $sp, -0x30
    v0 = 0x49 << 16;                                            // 0x0066c064: lui $v0, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0066c068: sd $ra, 0x20($sp)
    at = 0x49 << 16;                                            // 0x0066c06c: lui $at, 0x49
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066c070: sq $s1, 0x10($sp)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x0066c074: addiu $v0, $v0, 0x1218
    *(vec128_t*)(sp) = s0;                                      // 0x0066c078: sq $s0, 0($sp)
    v1 = g_00491291;  // Global at 0x00491291                   // 0x0066c07c: lbu $v1, 0x1291($at)
    v1 = v1 << 2;                                               // 0x0066c080: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0066c084: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x0066c088: lw $s0, 0($v0)
label_0x66c08c:
    at = 0x49 << 16;                                            // 0x0066c08c: lui $at, 0x49
    a1 = 0x49 << 16;                                            // 0x0066c090: lui $a1, 0x49
    a0 = g_00491291;  // Global at 0x00491291                   // 0x0066c094: lbu $a0, 0x1291($at)
    a1 = 0x004911a0;  // a1 + 0x11a0                            // 0x0066c098: addiu $a1, $a1, 0x11a0
    v1 = 0xff00 << 16;                                          // 0x0066c09c: lui $v1, 0xff00
    v0 = 1;                                                     // 0x0066c0a0: addiu $v0, $zero, 1
    a0 = a0 << 2;                                               // 0x0066c0a4: sll $a0, $a0, 2
    at = 0x49 << 16;                                            // 0x0066c0a8: lui $at, 0x49
    a2 = a1 + a0;                                               // 0x0066c0ac: addu $a2, $a1, $a0
    a0 = *(int32_t*)(a2);                                       // 0x0066c0b0: lw $a0, 0($a2)
    a3 = *(int32_t*)(a0);                                       // 0x0066c0b4: lw $a3, 0($a0)
    v1 = a3 & v1;                                               // 0x0066c0b8: and $v1, $a3, $v1
    v1 = (unsigned)v1 >> 0x18;                                  // 0x0066c0bc: srl $v1, $v1, 0x18
    v0 = v0 << v1;                                              // 0x0066c0c0: sllv $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0066c0c4: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x0066c0c8: addu $v0, $a0, $v0
    *(uint32_t*)(a2) = v0;                                      // 0x0066c0cc: sw $v0, 0($a2)
    v0 = g_00491291;  // Global at 0x00491291                   // 0x0066c0d0: lbu $v0, 0x1291($at)
    v0 = v0 << 2;                                               // 0x0066c0d4: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x0066c0d8: addu $v0, $a1, $v0
    v0 = *(int32_t*)(v0);                                       // 0x0066c0dc: lw $v0, 0($v0)
    s1 = *(int32_t*)(v0);                                       // 0x0066c0e0: lw $s1, 0($v0)
    func_0066be10();  // 66be10                                 // 0x0066c0e4: jal 0x66be10
    a0 = s1;                                                    // 0x0066c0e8: move $a0, $s1
    at = 0x49 << 16;                                            // 0x0066c0ec: lui $at, 0x49
    a3 = 0x49 << 16;                                            // 0x0066c0f0: lui $a3, 0x49
    a0 = g_00491291;  // Global at 0x00491291                   // 0x0066c0f4: lbu $a0, 0x1291($at)
    a2 = (int64_t)s1 << 0x28;                                   // 0x0066c0f8: dsll32 $a2, $s1, 8
    a3 = 0x004911a0;  // a3 + 0x11a0                            // 0x0066c0fc: addiu $a3, $a3, 0x11a0
    a2 = (uint64_t)a2 >> 0x28;                                  // 0x0066c100: dsrl32 $a2, $a2, 8
    v1 = 0xe5;                                                  // 0x0066c104: addiu $v1, $zero, 0xe5
    a0 = a0 << 2;                                               // 0x0066c108: sll $a0, $a0, 2
    a1 = a3 + a0;                                               // 0x0066c10c: addu $a1, $a3, $a0
    a0 = *(int32_t*)((a1) + 0x78);                              // 0x0066c110: lw $a0, 0x78($a1)
    a0 = a0 + v0;                                               // 0x0066c114: addu $a0, $a0, $v0
    if (a2 != v1) goto label_0x66c19c;                          // 0x0066c118: bne $a2, $v1, 0x66c19c
    *(uint32_t*)((a1) + 0x78) = a0;                             // 0x0066c11c: sw $a0, 0x78($a1)
    at = 0x49 << 16;                                            // 0x0066c120: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x0066c124: lbu $v1, 0x1291($at)
    a1 = v1 << 2;                                               // 0x0066c128: sll $a1, $v1, 2
    v1 = a3 + a1;                                               // 0x0066c12c: addu $v1, $a3, $a1
    a0 = v1 + 0x78;                                             // 0x0066c130: addiu $a0, $v1, 0x78
    v1 = *(int32_t*)((v1) + 0x78);                              // 0x0066c134: lw $v1, 0x78($v1)
    if (s0 != v1) goto label_0x66c194;                          // 0x0066c138: bne $s0, $v1, 0x66c194
    /* nop */                                                   // 0x0066c13c: nop 
    v1 = 0x49 << 16;                                            // 0x0066c140: lui $v1, 0x49
    at = 0x49 << 16;                                            // 0x0066c144: lui $at, 0x49
    v1 = 0x00491218;  // v1 + 0x1218                            // 0x0066c148: addiu $v1, $v1, 0x1218
    a0 = 0xff00 << 16;                                          // 0x0066c14c: lui $a0, 0xff00
    a2 = v1 + a1;                                               // 0x0066c150: addu $a2, $v1, $a1
    a1 = *(int32_t*)(a2);                                       // 0x0066c154: lw $a1, 0($a2)
    v1 = 1;                                                     // 0x0066c158: addiu $v1, $zero, 1
    a1 = a1 + -1;                                               // 0x0066c15c: addiu $a1, $a1, -1
    *(uint32_t*)(a2) = a1;                                      // 0x0066c160: sw $a1, 0($a2)
    a1 = g_00491291;  // Global at 0x00491291                   // 0x0066c164: lbu $a1, 0x1291($at)
    a1 = a1 << 2;                                               // 0x0066c168: sll $a1, $a1, 2
    a3 = a3 + a1;                                               // 0x0066c16c: addu $a3, $a3, $a1
    a2 = *(int32_t*)(a3);                                       // 0x0066c170: lw $a2, 0($a3)
    a1 = *(int32_t*)(a2);                                       // 0x0066c174: lw $a1, 0($a2)
    a0 = a1 & a0;                                               // 0x0066c178: and $a0, $a1, $a0
    a0 = (unsigned)a0 >> 0x18;                                  // 0x0066c17c: srl $a0, $a0, 0x18
    v1 = v1 << a0;                                              // 0x0066c180: sllv $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0066c184: sll $v1, $v1, 2
    v1 = a2 + v1;                                               // 0x0066c188: addu $v1, $a2, $v1
    goto label_0x66c1ec;                                        // 0x0066c18c: b 0x66c1ec
    *(uint32_t*)(a3) = v1;                                      // 0x0066c190: sw $v1, 0($a3)
label_0x66c194:
    v1 = v1 + -1;                                               // 0x0066c194: addiu $v1, $v1, -1
    *(uint32_t*)(a0) = v1;                                      // 0x0066c198: sw $v1, 0($a0)
label_0x66c19c:
    v1 = 0xa;                                                   // 0x0066c19c: addiu $v1, $zero, 0xa
    if (a2 != v1) goto label_0x66c1c8;                          // 0x0066c1a0: bne $a2, $v1, 0x66c1c8
    v1 = 0xd;                                                   // 0x0066c1a4: addiu $v1, $zero, 0xd
    at = 0x49 << 16;                                            // 0x0066c1a8: lui $at, 0x49
    v1 = 0x49 << 16;                                            // 0x0066c1ac: lui $v1, 0x49
    a0 = g_00491291;  // Global at 0x00491291                   // 0x0066c1b0: lbu $a0, 0x1291($at)
    v1 = 0x00491218;  // v1 + 0x1218                            // 0x0066c1b4: addiu $v1, $v1, 0x1218
    a0 = a0 << 2;                                               // 0x0066c1b8: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0066c1bc: addu $v1, $v1, $a0
    goto label_0x66c1ec;                                        // 0x0066c1c0: b 0x66c1ec
    *(uint32_t*)(v1) = 0;                                       // 0x0066c1c4: sw $zero, 0($v1)
label_0x66c1c8:
    if (a2 != v1) goto label_0x66c08c;                          // 0x0066c1c8: bne $a2, $v1, 0x66c08c
    /* nop */                                                   // 0x0066c1cc: nop 
    at = 0x49 << 16;                                            // 0x0066c1d0: lui $at, 0x49
    v1 = 0x49 << 16;                                            // 0x0066c1d4: lui $v1, 0x49
    a0 = g_00491291;  // Global at 0x00491291                   // 0x0066c1d8: lbu $a0, 0x1291($at)
    v1 = 0x00491218;  // v1 + 0x1218                            // 0x0066c1dc: addiu $v1, $v1, 0x1218
    a0 = a0 << 2;                                               // 0x0066c1e0: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0066c1e4: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = 0;                                       // 0x0066c1e8: sw $zero, 0($v1)
label_0x66c1ec:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0066c1ec: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066c1f0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066c1f4: lq $s0, 0($sp)
    return;                                                     // 0x0066c1f8: jr $ra
    sp = sp + 0x30;                                             // 0x0066c1fc: addiu $sp, $sp, 0x30
}