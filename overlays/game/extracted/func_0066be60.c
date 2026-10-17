void func_0066be60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0066be60: addiu $sp, $sp, -0x30
    v0 = 0x49 << 16;                                            // 0x0066be64: lui $v0, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0066be68: sd $ra, 0x20($sp)
    at = 0x49 << 16;                                            // 0x0066be6c: lui $at, 0x49
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066be70: sq $s1, 0x10($sp)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x0066be74: addiu $v0, $v0, 0x1218
    *(vec128_t*)(sp) = s0;                                      // 0x0066be78: sq $s0, 0($sp)
    v1 = g_00491291;  // Global at 0x00491291                   // 0x0066be7c: lbu $v1, 0x1291($at)
    v1 = v1 << 2;                                               // 0x0066be80: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0066be84: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x0066be88: lw $s0, 0($v0)
label_0x66be8c:
    at = 0x49 << 16;                                            // 0x0066be8c: lui $at, 0x49
    a1 = 0x49 << 16;                                            // 0x0066be90: lui $a1, 0x49
    a0 = g_00491291;  // Global at 0x00491291                   // 0x0066be94: lbu $a0, 0x1291($at)
    a1 = 0x004911a0;  // a1 + 0x11a0                            // 0x0066be98: addiu $a1, $a1, 0x11a0
    v1 = 0xff00 << 16;                                          // 0x0066be9c: lui $v1, 0xff00
    v0 = 1;                                                     // 0x0066bea0: addiu $v0, $zero, 1
    a0 = a0 << 2;                                               // 0x0066bea4: sll $a0, $a0, 2
    at = 0x49 << 16;                                            // 0x0066bea8: lui $at, 0x49
    a2 = a1 + a0;                                               // 0x0066beac: addu $a2, $a1, $a0
    a0 = *(int32_t*)(a2);                                       // 0x0066beb0: lw $a0, 0($a2)
    a3 = *(int32_t*)(a0);                                       // 0x0066beb4: lw $a3, 0($a0)
    v1 = a3 & v1;                                               // 0x0066beb8: and $v1, $a3, $v1
    v1 = (unsigned)v1 >> 0x18;                                  // 0x0066bebc: srl $v1, $v1, 0x18
    v0 = v0 << v1;                                              // 0x0066bec0: sllv $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0066bec4: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x0066bec8: addu $v0, $a0, $v0
    *(uint32_t*)(a2) = v0;                                      // 0x0066becc: sw $v0, 0($a2)
    v0 = g_00491291;  // Global at 0x00491291                   // 0x0066bed0: lbu $v0, 0x1291($at)
    v0 = v0 << 2;                                               // 0x0066bed4: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x0066bed8: addu $v0, $a1, $v0
    v0 = *(int32_t*)(v0);                                       // 0x0066bedc: lw $v0, 0($v0)
    s1 = *(int32_t*)(v0);                                       // 0x0066bee0: lw $s1, 0($v0)
    func_0066be10();  // 66be10                                 // 0x0066bee4: jal 0x66be10
    a0 = s1;                                                    // 0x0066bee8: move $a0, $s1
    at = 0x49 << 16;                                            // 0x0066beec: lui $at, 0x49
    a2 = 0x49 << 16;                                            // 0x0066bef0: lui $a2, 0x49
    a0 = g_00491291;  // Global at 0x00491291                   // 0x0066bef4: lbu $a0, 0x1291($at)
    t0 = (int64_t)s1 << 0x28;                                   // 0x0066bef8: dsll32 $t0, $s1, 8
    a2 = 0x004911a0;  // a2 + 0x11a0                            // 0x0066befc: addiu $a2, $a2, 0x11a0
    t0 = (uint64_t)t0 >> 0x28;                                  // 0x0066bf00: dsrl32 $t0, $t0, 8
    v1 = 0xe4;                                                  // 0x0066bf04: addiu $v1, $zero, 0xe4
    a0 = a0 << 2;                                               // 0x0066bf08: sll $a0, $a0, 2
    a1 = a2 + a0;                                               // 0x0066bf0c: addu $a1, $a2, $a0
    a0 = *(int32_t*)((a1) + 0x78);                              // 0x0066bf10: lw $a0, 0x78($a1)
    a0 = a0 + v0;                                               // 0x0066bf14: addu $a0, $a0, $v0
    if (t0 != v1) goto label_0x66bf68;                          // 0x0066bf18: bne $t0, $v1, 0x66bf68
    *(uint32_t*)((a1) + 0x78) = a0;                             // 0x0066bf1c: sw $a0, 0x78($a1)
    at = 0x49 << 16;                                            // 0x0066bf20: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x0066bf24: lbu $v1, 0x1291($at)
    v1 = v1 << 2;                                               // 0x0066bf28: sll $v1, $v1, 2
    a3 = a2 + v1;                                               // 0x0066bf2c: addu $a3, $a2, $v1
    v1 = *(int32_t*)((a3) + 0x78);                              // 0x0066bf30: lw $v1, 0x78($a3)
    if (s0 != v1) goto label_0x66bf6c;                          // 0x0066bf34: bne $s0, $v1, 0x66bf6c
    v1 = 0xe5;                                                  // 0x0066bf38: addiu $v1, $zero, 0xe5
    a2 = *(int32_t*)(a3);                                       // 0x0066bf3c: lw $a2, 0($a3)
    a0 = 0xff00 << 16;                                          // 0x0066bf40: lui $a0, 0xff00
    v1 = 1;                                                     // 0x0066bf44: addiu $v1, $zero, 1
    a1 = *(int32_t*)(a2);                                       // 0x0066bf48: lw $a1, 0($a2)
    a0 = a1 & a0;                                               // 0x0066bf4c: and $a0, $a1, $a0
    a0 = (unsigned)a0 >> 0x18;                                  // 0x0066bf50: srl $a0, $a0, 0x18
    v1 = v1 << a0;                                              // 0x0066bf54: sllv $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0066bf58: sll $v1, $v1, 2
    v1 = a2 + v1;                                               // 0x0066bf5c: addu $v1, $a2, $v1
    goto label_0x66c048;                                        // 0x0066bf60: b 0x66c048
    *(uint32_t*)(a3) = v1;                                      // 0x0066bf64: sw $v1, 0($a3)
label_0x66bf68:
    v1 = 0xe5;                                                  // 0x0066bf68: addiu $v1, $zero, 0xe5
label_0x66bf6c:
    if (t0 != v1) goto label_0x66bffc;                          // 0x0066bf6c: bne $t0, $v1, 0x66bffc
    v1 = 0xa;                                                   // 0x0066bf70: addiu $v1, $zero, 0xa
    at = 0x49 << 16;                                            // 0x0066bf74: lui $at, 0x49
    a3 = 0x49 << 16;                                            // 0x0066bf78: lui $a3, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x0066bf7c: lbu $v1, 0x1291($at)
    a3 = 0x004911a0;  // a3 + 0x11a0                            // 0x0066bf80: addiu $a3, $a3, 0x11a0
    a1 = v1 << 2;                                               // 0x0066bf84: sll $a1, $v1, 2
    v1 = a3 + a1;                                               // 0x0066bf88: addu $v1, $a3, $a1
    a0 = v1 + 0x78;                                             // 0x0066bf8c: addiu $a0, $v1, 0x78
    v1 = *(int32_t*)((v1) + 0x78);                              // 0x0066bf90: lw $v1, 0x78($v1)
    if (s0 != v1) goto label_0x66bff0;                          // 0x0066bf94: bne $s0, $v1, 0x66bff0
    /* nop */                                                   // 0x0066bf98: nop 
    v1 = 0x49 << 16;                                            // 0x0066bf9c: lui $v1, 0x49
    at = 0x49 << 16;                                            // 0x0066bfa0: lui $at, 0x49
    v1 = 0x00491218;  // v1 + 0x1218                            // 0x0066bfa4: addiu $v1, $v1, 0x1218
    a0 = 0xff00 << 16;                                          // 0x0066bfa8: lui $a0, 0xff00
    a2 = v1 + a1;                                               // 0x0066bfac: addu $a2, $v1, $a1
    a1 = *(int32_t*)(a2);                                       // 0x0066bfb0: lw $a1, 0($a2)
    v1 = 1;                                                     // 0x0066bfb4: addiu $v1, $zero, 1
    a1 = a1 + -1;                                               // 0x0066bfb8: addiu $a1, $a1, -1
    *(uint32_t*)(a2) = a1;                                      // 0x0066bfbc: sw $a1, 0($a2)
    a1 = g_00491291;  // Global at 0x00491291                   // 0x0066bfc0: lbu $a1, 0x1291($at)
    a1 = a1 << 2;                                               // 0x0066bfc4: sll $a1, $a1, 2
    a3 = a3 + a1;                                               // 0x0066bfc8: addu $a3, $a3, $a1
    a2 = *(int32_t*)(a3);                                       // 0x0066bfcc: lw $a2, 0($a3)
    a1 = *(int32_t*)(a2);                                       // 0x0066bfd0: lw $a1, 0($a2)
    a0 = a1 & a0;                                               // 0x0066bfd4: and $a0, $a1, $a0
    a0 = (unsigned)a0 >> 0x18;                                  // 0x0066bfd8: srl $a0, $a0, 0x18
    v1 = v1 << a0;                                              // 0x0066bfdc: sllv $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0066bfe0: sll $v1, $v1, 2
    v1 = a2 + v1;                                               // 0x0066bfe4: addu $v1, $a2, $v1
    goto label_0x66c048;                                        // 0x0066bfe8: b 0x66c048
    *(uint32_t*)(a3) = v1;                                      // 0x0066bfec: sw $v1, 0($a3)
label_0x66bff0:
    v1 = v1 + -1;                                               // 0x0066bff0: addiu $v1, $v1, -1
    *(uint32_t*)(a0) = v1;                                      // 0x0066bff4: sw $v1, 0($a0)
    v1 = 0xa;                                                   // 0x0066bff8: addiu $v1, $zero, 0xa
label_0x66bffc:
    if (t0 != v1) goto label_0x66c024;                          // 0x0066bffc: bne $t0, $v1, 0x66c024
    v1 = 0xd;                                                   // 0x0066c000: addiu $v1, $zero, 0xd
    at = 0x49 << 16;                                            // 0x0066c004: lui $at, 0x49
    v1 = 0x49 << 16;                                            // 0x0066c008: lui $v1, 0x49
    a0 = g_00491291;  // Global at 0x00491291                   // 0x0066c00c: lbu $a0, 0x1291($at)
    v1 = 0x00491218;  // v1 + 0x1218                            // 0x0066c010: addiu $v1, $v1, 0x1218
    a0 = a0 << 2;                                               // 0x0066c014: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0066c018: addu $v1, $v1, $a0
    goto label_0x66c048;                                        // 0x0066c01c: b 0x66c048
    *(uint32_t*)(v1) = 0;                                       // 0x0066c020: sw $zero, 0($v1)
label_0x66c024:
    if (t0 != v1) goto label_0x66be8c;                          // 0x0066c024: bne $t0, $v1, 0x66be8c
    /* nop */                                                   // 0x0066c028: nop 
    at = 0x49 << 16;                                            // 0x0066c02c: lui $at, 0x49
    v1 = 0x49 << 16;                                            // 0x0066c030: lui $v1, 0x49
    a0 = g_00491291;  // Global at 0x00491291                   // 0x0066c034: lbu $a0, 0x1291($at)
    v1 = 0x00491218;  // v1 + 0x1218                            // 0x0066c038: addiu $v1, $v1, 0x1218
    a0 = a0 << 2;                                               // 0x0066c03c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0066c040: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = 0;                                       // 0x0066c044: sw $zero, 0($v1)
label_0x66c048:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0066c048: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066c04c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066c050: lq $s0, 0($sp)
    return;                                                     // 0x0066c054: jr $ra
    sp = sp + 0x30;                                             // 0x0066c058: addiu $sp, $sp, 0x30
}