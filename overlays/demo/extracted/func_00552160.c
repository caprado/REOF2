/** @category game/ui @status complete @author caprado */
void func_00552160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00552160: addiu $sp, $sp, -0x10
    t2 = a0;                                                    // 0x00552164: move $t2, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00552168: sd $ra, 0($sp)
    t1 = 0;                                                     // 0x0055216c: move $t1, $zero
    at = 0 | 0x8740;                                            // 0x00552170: ori $at, $zero, 0x8740
    a1 = -1;                                                    // 0x00552174: addiu $a1, $zero, -1
    a3 = t2 + at;                                               // 0x00552178: addu $a3, $t2, $at
label_0x55217c:
    t0 = 0;                                                     // 0x0055217c: move $t0, $zero
    a2 = t1 << 5;                                               // 0x00552180: sll $a2, $t1, 5
label_0x552184:
    v1 = t0 + a2;                                               // 0x00552184: addu $v1, $t0, $a2
    v1 = v1 << 2;                                               // 0x00552188: sll $v1, $v1, 2
    t0 = t0 + 1;                                                // 0x0055218c: addiu $t0, $t0, 1
    a0 = a3 + v1;                                               // 0x00552190: addu $a0, $a3, $v1
    v1 = (t0 < 0x20) ? 1 : 0;                                   // 0x00552194: slti $v1, $t0, 0x20
    if (v1 != 0) goto label_0x552184;                           // 0x00552198: bnez $v1, 0x552184
    *(uint32_t*)(a0) = a1;                                      // 0x0055219c: sw $a1, 0($a0)
    v1 = t1 << 2;                                               // 0x005521a0: sll $v1, $t1, 2
    at = 1 << 16;                                               // 0x005521a4: lui $at, 1
    v1 = t2 + v1;                                               // 0x005521a8: addu $v1, $t2, $v1
    t1 = t1 + 1;                                                // 0x005521ac: addiu $t1, $t1, 1
    at = v1 + at;                                               // 0x005521b0: addu $at, $v1, $at
    v1 = (t1 < 8) ? 1 : 0;                                      // 0x005521b4: slti $v1, $t1, 8
    if (v1 != 0) goto label_0x55217c;                           // 0x005521b8: bnez $v1, 0x55217c
    *(uint32_t*)((at) + -0x74c0) = 0;                           // 0x005521bc: sw $zero, -0x74c0($at)
    *(uint32_t*)((t2) + 0x7598) = 0;                            // 0x005521c0: sw $zero, 0x7598($t2)
    v1 = 0xa;                                                   // 0x005521c4: addiu $v1, $zero, 0xa
    a0 = *(int8_t*)((t2) + 8);                                  // 0x005521c8: lb $a0, 8($t2)
    if (a0 != v1) goto label_0x5521e0;                          // 0x005521cc: bne $a0, $v1, 0x5521e0
    t3 = 0x36 << 16;                                            // 0x005521d0: lui $t3, 0x36
    v1 = *(int32_t*)((t2) + 0x759c);                            // 0x005521d4: lw $v1, 0x759c($t2)
    if (v1 == 0) goto label_0x55223c;                           // 0x005521d8: beqz $v1, 0x55223c
    /* nop */                                                   // 0x005521dc: nop 
label_0x5521e0:
    a2 = 0;                                                     // 0x005521e0: move $a2, $zero
    t3 = 0x0035a080;  // t3 + -0x5f80                           // 0x005521e4: addiu $t3, $t3, -0x5f80
label_0x5521e8:
    func_00552120();  // 552120                                 // 0x005521e8: jal 0x552120
    a0 = a2;                                                    // 0x005521ec: move $a0, $a2
    if (v0 == 0) goto label_0x55222c;                           // 0x005521f0: beqz $v0, 0x55222c
    a0 = a2 << 1;                                               // 0x005521f4: sll $a0, $a2, 1
    v1 = *(int32_t*)((t2) + 0x7598);                            // 0x005521f8: lw $v1, 0x7598($t2)
    a1 = a0 + a2;                                               // 0x005521fc: addu $a1, $a0, $a2
    a1 = a1 << 2;                                               // 0x00552200: sll $a1, $a1, 2
    a0 = t2;                                                    // 0x00552204: move $a0, $t2
    a1 = t3 + a1;                                               // 0x00552208: addu $a1, $t3, $a1
    a1 = *(uint8_t*)((a1) + 2);                                 // 0x0055220c: lbu $a1, 2($a1)
    v1 = v1 << 2;                                               // 0x00552210: sll $v1, $v1, 2
    v1 = t2 + v1;                                               // 0x00552214: addu $v1, $t2, $v1
    *(uint32_t*)((v1) + 0x75a0) = a2;                           // 0x00552218: sw $a2, 0x75a0($v1)
    v1 = *(int32_t*)((t2) + 0x7598);                            // 0x0055221c: lw $v1, 0x7598($t2)
    v1 = v1 + 1;                                                // 0x00552220: addiu $v1, $v1, 1
    func_005520a0();  // 5520a0                                 // 0x00552224: jal 0x5520a0
    *(uint32_t*)((t2) + 0x7598) = v1;                           // 0x00552228: sw $v1, 0x7598($t2)
label_0x55222c:
    a2 = a2 + 1;                                                // 0x0055222c: addiu $a2, $a2, 1
    v1 = (a2 < 0x80) ? 1 : 0;                                   // 0x00552230: slti $v1, $a2, 0x80
    if (v1 != 0) goto label_0x5521e8;                           // 0x00552234: bnez $v1, 0x5521e8
    /* nop */                                                   // 0x00552238: nop 
label_0x55223c:
    ra = *(int64_t*)(sp);                                       // 0x0055223c: ld $ra, 0($sp)
    return;                                                     // 0x00552240: jr $ra
    sp = sp + 0x10;                                             // 0x00552244: addiu $sp, $sp, 0x10
}